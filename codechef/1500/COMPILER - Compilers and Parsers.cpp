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

            int open = 0;
            int close = 0;
            int ans = 0;

            for (int i = 0; i < s.length(); i++) {

                if (s.charAt(i) == '<') {
                    open++;
                } else {
                    close++;
                }

                if (open == close) {
                    ans = i + 1;
                }

                if (close > open) {
                    break;
                }
            }

            System.out.println(ans);
        }

        sc.close();
    }
}

