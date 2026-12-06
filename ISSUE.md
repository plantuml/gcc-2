**Title:** C backend: `clone()` of a primitive array copies `sizeof(void*)` bytes per item (`TObject.cloneLowLevel`)

### Versions

* TeaVM 0.17.1 (Gradle plugin `org.teavm`); also 0.17.0 and 0.16.0. The line is the same on `master`.
* JDK: OpenJDK 21.0.13 (sources compiled with `--release 17`)
* OS: Ubuntu 24.04, x86-64; gcc 13.3 (`-O1`, and `-m32 -O1` for 32-bit); also wasi-sdk 27 (`wasm32-wasip1`)
* Target: C. JavaScript and Wasm GC are right (they clone arrays in another way).

### Code

```java
import java.util.Arrays;

public class CloneArray {
	public static void main(String[] args) {
		double[] d = { 1.5, 2.5, 3.5, 4.5 };
		long[] l = { 1, 2, 3, 4 };
		System.out.println("double[] " + Arrays.toString(d.clone()));
		System.out.println("long[]   " + Arrays.toString(l.clone()));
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
	c { mainClass.set("CloneArray") }
}
```

Build: `gradle generateC`, then `cc -m32 -O1 -w -o program build/generated/teavm/c/all.c -lm`.

### Expected output (JVM, and the C compiled for 64-bit)

```
double[] [1.5, 2.5, 3.5, 4.5]
long[]   [1, 2, 3, 4]
```

### Actual output (the C compiled for 32-bit: `-m32`, or `wasm32-wasip1`)

```
double[] [1.5, 0.0, 0.0, 0.0]
long[]   [1, 2, 0, 0]
```

The same at `NONE`, `BALANCED` and `AGGRESSIVE`.

### Cause

In `classlib/src/main/java/org/teavm/classlib/java/lang/TObject.java`, `cloneLowLevel`:

```java
int itemSize = RuntimeClass.isPrimitive(cls) ? cls.itemType.size : Address.sizeOf();
```

`cls` is the class of the array, which is never primitive, so `itemSize` is always the size of a pointer.
`Allocator.allocateArray` uses `isPrimitive(cls.itemType)`, so the new array has the right size; only the
number of bytes copied is wrong:

* with 4-byte pointers, a `double[]` or `long[]` is copied with 4 bytes per item: only the first half of
  the array is copied (the length, item 0 and half of item 1 for 4 items), the rest of the clone is zeros;
* when the items are smaller than a pointer (`byte[]`, `char[]`, `short[]`, `boolean[]`, and with 8-byte
  pointers also `int[]` and `float[]`), the copy reads past the end of the source array and writes past
  the end of the new array: on x86-64, the clone of an `int[8]` (48 bytes) copies up to byte 80, and the
  clone of a `byte[n]` writes 7n + 4 bytes past its end. In my tests these bytes land in free memory, so
  the 64-bit output looks right, but it is an out-of-bounds write.

### Fix

```diff
             RuntimeArray array = (RuntimeArray) self;
             copy = Allocator.allocateArray(cls, array.size).toStructure();
-            int itemSize = RuntimeClass.isPrimitive(cls) ? cls.itemType.size : Address.sizeOf();
+            int itemSize = RuntimeClass.isPrimitive(cls.itemType) ? cls.itemType.size : Address.sizeOf();
             Address headerSize = Address.align(Address.fromInt(Structure.sizeOf(RuntimeArray.class)), itemSize);
```

Tested by replacing `TObject.class` in `teavm-classlib-0.17.1.jar` with the patched class: the program above
prints the right clones in 32-bit and in 64-bit, at the three optimization levels.

Reproduction: https://github.com/plantuml/gcc-2/tree/bug-clone (`./run-all.sh` builds for the JVM, JavaScript,
Wasm GC and C, and runs the C compiled for 64-bit and for 32-bit).

### Workaround

`Arrays.copyOf` or `System.arraycopy` instead of `clone()`, or the one-line change above in the generated
`Object.c`.
