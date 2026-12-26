
import java.util.Scanner;
import java.util.Stack;

public class Main {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {

            String s = sc.next();

            Stack<Character> stack = new Stack<>();

            boolean valid = true;

            for (int i = 0; i < s.length(); i++) {

                char ch = s.charAt(i);

                if (ch == '(') {
                    stack.push(ch);
                }
                else if (ch == ')') {

                    if (stack.isEmpty()) {
                        valid = false;
                        break;
                    }

                    stack.pop();
                }
            }

            if (!stack.isEmpty()) {
                valid = false;
            }

            System.out.println(s + " : " + valid);
        }

        sc.close();
    }
}
