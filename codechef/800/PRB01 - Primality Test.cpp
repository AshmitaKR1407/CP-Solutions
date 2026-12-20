import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
        Scanner sc = new Scanner(System.in);
        if(sc.hasNextInt()){
            int t = sc.nextInt();
            while (t-- > 0){
                int n = sc.nextInt();
                if(n <= 1){
                    System.out.println("no");
                    continue;
                }
                boolean isPrime = true;
                for ( int i =2; i * i <= n; i++) {
                    if(n % i ==0) {
                        isPrime = false;
                        break;
                    }
                }
                System.out.println(isPrime ? "Yes" : "no");
            }
        }
	}
}
