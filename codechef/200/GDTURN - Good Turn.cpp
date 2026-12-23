import java.util.*;
import java.lang.*;
import java.io.*;


class Codechef
{
	public static void main (String[] args)
	{
		Scanner sc = new Scanner(System.in);
		int t = sc.nextInt();
		while(t-->0)
		{
    		int X = sc.nextInt();
    		int Y = sc.nextInt();
    		// write your code here
    		if(X + Y > 6)
    		    System.out.println("YES");
    		else 
    		    System.out.println("NO");
		}
		sc.close();
	}
}
