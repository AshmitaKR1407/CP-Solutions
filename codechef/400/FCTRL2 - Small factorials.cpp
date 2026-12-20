import java.util.*;
import java.math.BigInteger;
class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
        Scanner sc = new Scanner(System.in);
        
        if (sc.hasNextInt()) {
            int t = sc.nextInt();
            
            for (int i = 0; i < t; i++) {
                int n = sc.nextInt();
                
                BigInteger fact = BigInteger.ONE;
                
                for (int j = 2; j <= n; j++) {
                    fact = fact.multiply(BigInteger.valueOf(j));
                }
                System.out.println(fact);
            }
        }
        sc.close();
	}
}
