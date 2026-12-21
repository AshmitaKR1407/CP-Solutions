
import java.util.*;

class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {
            int N = sc.nextInt();

            int[] a = new int[N];

            for (int i = 0; i < N; i++) {
                a[i] = sc.nextInt();
            }

            Arrays.sort(a);

            int min = Integer.MAX_VALUE;

            for (int i = 1; i < N; i++) {
                int diff = a[i] - a[i - 1];

                if (diff < min) {
                    min = diff;
                }
            }

            System.out.println(min);
        }

        sc.close();
    }
}
