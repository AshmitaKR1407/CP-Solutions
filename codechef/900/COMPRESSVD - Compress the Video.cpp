import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        // Write your code here
        Scanner sc = new Scanner(System.in);
        if(sc.hasNextInt()){
            int T = sc.nextInt();
            
            while(T-- > 0){
                int N = sc.nextInt();
                int[] A = new int[N];
                
                for (int i=0;i<N;i++){
                    A[i] = sc.nextInt();
                }
                int minFrames = 1;
                for(int i=1;i<N;i++){
                    if(A[i] != A[i - 1]){
                        minFrames++;
                    }
                }
                System.out.println(minFrames);;
            }
        }
        sc.close();
    }
}