import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int d = sc.nextInt();

        int[] a = new int[n];

        for (int i = 0; i < n; i++) {
            a[i] = sc.nextInt();
        }

        Arrays.sort(a);

        int count = 0;
        int i = 0;

        while (i < n - 1) {

            if (a[i + 1] - a[i] <= d) {
                count++;
                i += 2;
            } else {
                i++;
            }
        }

        System.out.println(count);

        sc.close();
    }
}
