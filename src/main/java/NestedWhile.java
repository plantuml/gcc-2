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
