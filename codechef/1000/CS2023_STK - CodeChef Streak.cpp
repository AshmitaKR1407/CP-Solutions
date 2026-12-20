import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int t = scanner.nextInt();

        while (t-- > 0) {
            int n = scanner.nextInt();
            int[] a = new int[n];
            int[] b = new int[n];

            for (int i = 0; i < n; i++) {
                a[i] = scanner.nextInt();
            }

            for (int i = 0; i < n; i++) {
                b[i] = scanner.nextInt();
            }

            int om = 0, addy = 0;
            int omMax = 0, addyMax = 0;

            for (int i = 0; i < n; i++) {
                if (a[i] > 0) {
                    om++;
                } else {
                    om = 0;
                }
                if (b[i] > 0) {
                    addy++;
                } else {
                    addy = 0;
                }
                omMax = Math.max(omMax, om);
                addyMax = Math.max(addyMax, addy);
            }
            if (omMax > addyMax) {
                System.out.println("OM");
            } else if (addyMax > omMax) {
                System.out.println("ADDY");
            } else {
                System.out.println("DRAW");
            }
        }
    }
}