import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
        Scanner sc = new Scanner(System.in);
        
        if (sc.hasNextInt()){
            int T = sc.nextInt();
            
            while (T-- > 0){
                int A = sc.nextInt();
                int B = sc.nextInt();
                
                System.out.println(A % B);
            }
        }
        sc.close();
	}
}
