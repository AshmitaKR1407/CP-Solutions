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
            int t = sc.nextInt();
            while (t-- > 0){
                String s = sc.next();
                String guess = sc.next();
                StringBuilder m = new StringBuilder();
                for (int i=0;i<5;i++){
                    if (s.charAt(i) == guess.charAt(i)) {
                        m.append('G');
                    } else {
                        m.append('B');
                    }
                }
                System.out.println(m.toString());
            }
        }
        sc.close();
	}
}
