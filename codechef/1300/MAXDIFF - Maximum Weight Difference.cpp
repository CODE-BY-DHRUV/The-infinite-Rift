
import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            int k = sc.nextInt();

            int[] w = new int[n];
            long total = 0;

            for (int i = 0; i < n; i++) {
                w[i] = sc.nextInt();
                total += w[i];
            }

            Arrays.sort(w);

            long sum = 0;

            // Sum of K smallest items
            for (int i = 0; i < k; i++) {
                sum += w[i];
            }

            long diff1 = total - 2 * sum;

            // Sum of (N-K) smallest items
            sum = 0;

            for (int i = 0; i < n - k; i++) {
                sum += w[i];
            }

            long diff2 = total - 2 * sum;

            System.out.println(Math.max(diff1, diff2));
        }

        sc.close();
    }
}
