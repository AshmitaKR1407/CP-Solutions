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
		
		while (t-- > 0){
		    int n = sc.nextInt();
		    
		    HashMap<Integer, Integer> map = new HashMap<>();
		    boolean vaild = true;
		    
		    for (int i=0;i<2*n;i++){
		        int num = sc.nextInt();
		        
		        map.put(num, map.getOrDefault(num, 0) + 1);
		        if (map.get(num) > 2){
		            vaild = false;
		        }
		    }
		    if (vaild){
		        System.out.println("Yes");
		    } else {
		        System.out.println("No");
		    }
		}

	}
}
