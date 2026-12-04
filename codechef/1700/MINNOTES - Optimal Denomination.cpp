
import java.io.*;
import java.util.*;

public class Main {

    static long gcd(long a, long b) {
        while (b != 0) {
            long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    public static void main(String[] args) throws IOException {

        BufferedReader br = new BufferedReader(
            new InputStreamReader(System.in)
        );

        int T = Integer.parseInt(br.readLine().trim());

        StringBuilder ans = new StringBuilder();

        while (T-- > 0) {

            int n = Integer.parseInt(br.readLine().trim());

            long[] a = new long[n + 2];
            long[] prefix = new long[n + 2];
            long[] suffix = new long[n + 2];

            StringTokenizer st = new StringTokenizer(br.readLine());

            long sum = 0;

            for (int i = 1; i <= n; i++) {
                a[i] = Long.parseLong(st.nextToken());
                sum += a[i];
            }

            // Only one employee: change salary to 1
            if (n == 1) {
                ans.append(1).append('\n');
                continue;
            }

            // Build prefix GCD
            for (int i = 1; i <= n; i++) {
                prefix[i] = gcd(prefix[i - 1], a[i]);
            }

            // Build suffix GCD
            for (int i = n; i >= 1; i--) {
                suffix[i] = gcd(suffix[i + 1], a[i]);
            }

            // Option 1: Do not change any salary
            long best = sum / prefix[n];

            // Option 2: Change exactly one salary
            for (int i = 1; i <= n; i++) {

                long denomination = gcd(
                    prefix[i - 1],
                    suffix[i + 1]
                );

                long notes = (sum - a[i]) / denomination + 1;

                best = Math.min(best, notes);
            }

            ans.append(best).append('\n');
        }

        System.out.print(ans);
    }
}
