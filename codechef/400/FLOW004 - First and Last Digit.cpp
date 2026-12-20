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
            int T = sc.nextInt();
            
            while (T-- > 0) {
                int N = sc.nextInt();
                
                int lastDigit = N % 10;
                
                int firstDigit = N;
                while (firstDigit >= 10) {
                    firstDigit /= 10;
                }
                System.out.println(firstDigit + lastDigit);
            }
        }
        sc.close();
	}
}
