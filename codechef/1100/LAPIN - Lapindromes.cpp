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
            String s = sc.next();
            int n = s.length();
            String left = s.substring(0, n / 2);
            String right = s.substring((n + 1) / 2);
            
            char[] a = left.toCharArray();
            char[] b = right.toCharArray();
            
            Arrays.sort(a);
            Arrays.sort(b);
            
            if (Arrays.equals(a, b)){
                System.out.println("YES");
            }  else {
                System.out.println("NO");
            }
        }
	}
}
