// The same loops, with accept() called through an interface, so that the optimizer cannot inline it.
public class NestedWhileVirtual {
	interface Tokens {
		boolean accept(int token);
		int peek();
		void skip();
	}

	static class ArrayTokens implements Tokens {
		private final int[] tokens;
		private int pos;

		ArrayTokens(int... tokens) {
			this.tokens = tokens;
		}

		public boolean accept(int token) {
			if (tokens[pos] == token) {
				pos++;
				return true;
			}
			return false;
		}

		public int peek() {
			return tokens[pos];
		}

		public void skip() {
			pos++;
		}
	}

	static class NoTokens implements Tokens {
		public boolean accept(int token) {
			return false;
		}

		public int peek() {
			return -1;
		}

		public void skip() {
		}
	}

	static int count(Tokens tokens) {
		int count = 0;
		while (tokens.accept(0)) {
			while (!tokens.accept(1)) {
				if (tokens.peek() != 2)
					return -1;
				tokens.skip();
				count++;
			}
		}
		return count;
	}

	public static void main(String[] args) {
		int none = count(new NoTokens());
		int count = count(new ArrayTokens(0, 2, 2, 1, 9));
		System.out.println("count = " + count + " (expected: count = 2), no tokens: " + none);
	}
}
