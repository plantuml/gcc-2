**Title:** JS and C backends: two nested `while` loops are merged into one, and the inner loop's condition is lost (`OptimizingVisitor`)

### Versions

* TeaVM 0.17.1 (Gradle plugin `org.teavm`); also 0.18.0-dev-2, 0.18.0-dev-1, 0.17.0, and for the
  JavaScript target 0.16.0, 0.15.0 and 0.13.1
* JDK: OpenJDK 21.0.13 (sources compiled with `--release 17`)
* OS: Ubuntu 24.04, x86-64; Node.js 22.23; gcc 13.3 for the C target
* Targets: JavaScript and C are wrong; Wasm GC is right

### Code

```java
public class NestedWhile {
	// the tokens of "[ a b ]": '[' = 0, ']' = 1, a name = 2, end = 9
	static final int[] TOKENS = { 0, 2, 2, 1, 9 };
	static int pos;

	static boolean accept(int token) {
		if (TOKENS[pos] == token) {
			pos++;
			return true;
		}
		return false;
	}

	static int count() {
		int count = 0;
		while (accept(0)) {
			while (!accept(1)) {
				if (TOKENS[pos] != 2)
					return -1;
				pos++;
				count++;
			}
		}
		return count;
	}

	public static void main(String[] args) {
		int count = count();
		System.out.println("count = " + count + ", pos = " + pos + " (expected: count = 2, pos = 4)");
	}
}
```

Gradle:

```kotlin
plugins {
	java
	id("org.teavm") version "0.17.1"
}
repositories { mavenCentral() }
tasks.withType<JavaCompile> { options.release.set(17) }
teavm {
	js { mainClass.set("NestedWhile") }      // default optimization: BALANCED
	wasmGC { mainClass.set("NestedWhile") }
	c { mainClass.set("NestedWhile"); optimization.set(org.teavm.gradle.api.OptimizationLevel.BALANCED) }
}
```

### Expected output (JVM, Wasm GC)

```
count = 2, pos = 4 (expected: count = 2, pos = 4)
```

### Actual output (JavaScript run with Node.js, and C)

```
count = 1, pos = 2 (expected: count = 2, pos = 4)
```

### Generated JavaScript (0.17.1, BALANCED, `count()` inlined into `main`)

The inner loop and its test `accept(1)` are gone: its body runs once for each `accept(0)`.

```js
    $count = 0;
    a: {
        while (NestedWhile_accept(0)) {
            $args = NestedWhile_TOKENS.data;
            var$3 = NestedWhile_pos;
            if ($args[var$3] != 2) {
                $count = (-1);
                break a;
            }
            NestedWhile_pos = var$3 + 1 | 0;
            $count = $count + 1 | 0;
        }
    }
```

The generated C has the same shape: `while (1) { if (!meth_NestedWhile_accept(INT32_C(0))) break; ... }`.

In a real parser, a slightly different case (`while (accept(LBRACKET)) { while (accept(RBRACKET) == false) { ...
throw ... } }`) came out as `while (accept(LBRACKET)) { if (accept(RBRACKET)) continue; ... }`: after the
first item, control goes back to `accept(LBRACKET)` instead of `accept(RBRACKET)`.

### Optimization levels

| program | optimization | JavaScript | Wasm GC | C |
|---|---|---|---|---|
| above | `NONE` | wrong | right | wrong |
| above | `BALANCED` | wrong | right | wrong |
| above | `AGGRESSIVE` | right | right | right |
| `accept` called through an interface with two implementations | `NONE` / `BALANCED` | wrong | right | right |
| `accept` called through an interface with two implementations | `AGGRESSIVE` | right | right | **wrong** |

`AGGRESSIVE` hides the bug only when `accept` can be inlined; `obfuscated` and `strict` change nothing.

### What makes the bug disappear

* No exit from the inner loop to outside both loops (the `return -1` above, or a `throw` in its place).
* Another statement in the outer loop besides the inner loop (e.g. `pos++;` after it).
* A loop condition that is not a method call, or something else in the outer loop's header (e.g. a class
  initialization check when the argument is read from a static field of the same class).
* `!accept(1)`, `accept(1) == false`, `for (; ...;)`, `while (true) { if (accept(1)) break; ... }` are all
  wrong; `int` and `enum` tokens are both wrong.

### Cause (analysis)

In `org.teavm.ast.optimization.OptimizingVisitor` (same code in 0.18.0-dev-2):

1. `visit(WhileStatement)` first merges a loop whose body is a single loop into it (`BreakToContinueReplacer`:
   `break inner` → `continue outer`, `continue inner` → `continue outer`). This is only valid when neither
   loop has a condition, which is always the case in the decompiler's output. It then turns the leading
   `if (c) break;` of the body into the loop's condition.
2. `visit(BlockStatement)` returns a `SequentialStatement` of its already optimized statements when its label
   is no longer used, and `processSequenceImpl` passes the statements of a `SequentialStatement` returned by
   a visit through the visitor a second time.
3. On the second visit of the outer loop, its body is the inner loop only and both loops have a condition.
   The merge happens anyway: the inner condition is dropped, and the end of the inner body goes back to the
   outer condition.

An instrumented copy of `OptimizingVisitor` confirms that, for this program, the merge happens with both
conditions already set, on the second visit of the outer loop (called from `processSequenceImpl` at the line
that re-processes a `SequentialStatement` result, under `visit(BlockStatement)`).

Restricting the merge to loops that have no condition yet fixes all the cases above (JavaScript and C, at
`BALANCED` and `AGGRESSIVE`):

```diff
     public void visit(WhileStatement statement) {
-        if (statement.getBody().size() == 1 && statement.getBody().get(0) instanceof WhileStatement) {
+        if (statement.getCondition() == null && statement.getBody().size() == 1
+                && statement.getBody().get(0) instanceof WhileStatement
+                && ((WhileStatement) statement.getBody().get(0)).getCondition() == null) {
             WhileStatement innerLoop = (WhileStatement) statement.getBody().get(0);
```

Not visiting already optimized statements a second time in `processSequenceImpl` may be the more general fix,
but I have not tried it.

### Workaround

Avoid a loop whose body is only another loop: use a single loop with a flag, or add a statement to the outer
loop.
