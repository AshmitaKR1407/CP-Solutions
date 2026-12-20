import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int t = scanner.nextInt();
        while (t-- > 0) {
            int n = scanner.nextInt();
            String s = scanner.next();
            // your code goes here
            int alice = 0;
            int bob = 0;
            
            char server = 'A';
            
            for (int i=0;i<n;i++){
                if (s.charAt(i) == server) {
                    if (server == 'A') {
                        alice++;
                    } else {
                        bob++;
                    }
                } else {
                    server = s.charAt(i);
                }
            }
            System.out.println(alice + " " + bob);
        }
    }
}
