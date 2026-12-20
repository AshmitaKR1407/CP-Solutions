import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int t = scanner.nextInt();

        while (t-- > 0) {
            String s = scanner.next();

            // Your code goes here
            int count = 0;
            boolean happy = false;
            
            for (int i=0;i<s.length();i++){
                char ch = s.charAt(i);
                
                if ( ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
                    count++;
                }
                else {
                    count = 0;
                }
                if (count > 2){
                    happy = true;
                    break;
                }
            }
            if (happy) {
                System.out.println("HAPPY");
            }
            else {
                System.out.println("SAD");
            }
        }
    }
}
