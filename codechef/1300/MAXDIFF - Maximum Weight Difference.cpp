import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc = new Scanner(System.in);
		int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            int k = sc.nextInt();

            int[] w = new int[n];

            for (int i = 0; i < n; i++) {
                w[i] = sc.nextInt();
            }

            Arrays.sort(w);

            int son = 0;
            int chef = 0;

            int count = Math.min(k, n - k);

            for (int i = 0; i < count; i++) {
                son += w[i];
            }

            for (int i = count; i < n; i++) {
                chef += w[i];
            }

            System.out.println(chef - son);
        }

        sc.close();
    }
}
