import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();
        while (t-- > 0) {
            int n = sc.nextInt();
            int k = sc.nextInt();
            int[] a = new int[n];
            for (int i = 0; i < n; i++) {
                a[i] = sc.nextInt();
            }
            // your code goes here
            Arrays.sort(a);
            
            double sum = 0;
            for (int i = k; i < n - k; i++){
                sum += a[i];
            }
            double average = sum / (n - 2 * k);
            
            System.out.printf("%.6f%n", average);
        }
    }
}
