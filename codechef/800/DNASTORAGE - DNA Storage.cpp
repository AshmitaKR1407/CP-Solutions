import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int t = scanner.nextInt();

        while (t-- > 0) {
            int n = scanner.nextInt();
            String s = scanner.next();

            // Your code goes here
            StringBuilder result = new StringBuilder();
            
            for (int i =0;i<n;i+=2){
                char first = s.charAt(i);
                char second = s.charAt(i + 1);
                
                if (first == '0' && second == '0'){
                    result.append('A');
                } else if (first == '0' && second == '1'){
                    result.append('T');
                } else if (first == '1' && second == '0'){
                    result.append('C'); 
                } else {
                    result.append('G');
                }
            }
            System.out.println(result.toString());
        }
        scanner.close();
    }
}
