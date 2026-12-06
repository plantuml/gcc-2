import java.util.Arrays;

public class CloneArray {
	public static void main(String[] args) {
		double[] d = { 1.5, 2.5, 3.5, 4.5 };
		long[] l = { 1, 2, 3, 4 };
		int[] i = { 1, 2, 3, 4 };
		char[] c = { 'a', 'b', 'c', 'd' };
		byte[] b = { 1, 2, 3, 4 };
		String[] s = { "w", "x", "y", "z" };
		System.out.println("double[] " + Arrays.toString(d.clone()));
		System.out.println("long[]   " + Arrays.toString(l.clone()));
		System.out.println("int[]    " + Arrays.toString(i.clone()));
		System.out.println("char[]   " + Arrays.toString(c.clone()));
		System.out.println("byte[]   " + Arrays.toString(b.clone()));
		System.out.println("String[] " + Arrays.toString(s.clone()));
	}
}
