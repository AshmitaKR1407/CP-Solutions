import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
        Scanner sc = new Scanner(System.in);
        
        if(sc.hasNextInt()) {
            int t = sc.nextInt();
            sc.nextLine();
            
            for (int i = 0; i < t; i++){
                String s = sc.nextLine();
                String[] words = s.split(" ");
                StringBuilder result = new StringBuilder();
                
                for (int j=0; j < words.length; j++){
                    String word = words[j];
                    
                    if(word.equals(word.toUpperCase())){
                        result.append(word);
                    } else {
                        String firstLetter = word.substring(0, 1).toUpperCase();
                        String restOfWord = word.substring(1).toLowerCase();
                        result.append(firstLetter).append(restOfWord);
                    }
                    if (j < words.length - 1){
                        result.append(" ");
                    }
                }
                System.out.println(result.toString());
            }
        }
        sc.close();
	}
}
