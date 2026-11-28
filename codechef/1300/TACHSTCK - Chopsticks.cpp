
import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        long d = sc.nextLong();

        long[] a = new long[n];

        for (int i = 0; i < n; i++) {
            a[i] = sc.nextLong();
        }

        Arrays.sort(a);

        int ans = 0;
        int i = 0;

        while (i < n - 1) {
            if (a[i + 1] - a[i] <= d) {
                ans++;
                i += 2;
            } else {
                i++;
            }
        }

        System.out.println(ans);

        sc.close();
    }
}
