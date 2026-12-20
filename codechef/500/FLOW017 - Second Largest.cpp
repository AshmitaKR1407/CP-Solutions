import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
        Scanner sc = new Scanner(System.in);
            if (sc.hasNextInt()) {
                int t =sc.nextInt();
                while (t-- > 0) {
                    int[] a = {sc.nextInt(), sc.nextInt(), sc.nextInt() };
                    Arrays.sort(a);
                    System.out.println(a[1]);
                }
            }
	}
}
