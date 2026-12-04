
import java.io.*;
import java.util.*;

public class Main {

    static final long MOD = 1000000007L;

    // Find number of elements <= x
    static int upperBound(long[] arr, long x) {

        int low = 0;
        int high = arr.length;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (arr[mid] <= x) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }

        return low;
    }

    public static void main(String[] args) throws IOException {

        BufferedReader br = new BufferedReader(
            new InputStreamReader(System.in)
        );

        int T = Integer.parseInt(br.readLine().trim());

        StringBuilder ans = new StringBuilder();

        while (T-- > 0) {

            StringTokenizer st = new StringTokenizer(br.readLine());

            int p = Integer.parseInt(st.nextToken());
            int q = Integer.parseInt(st.nextToken());
            int r = Integer.parseInt(st.nextToken());

            long[] A = new long[p];
            long[] B = new long[q];
            long[] C = new long[r];

            st = new StringTokenizer(br.readLine());
            for (int i = 0; i < p; i++) {
                A[i] = Long.parseLong(st.nextToken());
            }

            st = new StringTokenizer(br.readLine());
            for (int i = 0; i < q; i++) {
                B[i] = Long.parseLong(st.nextToken());
            }

            st = new StringTokenizer(br.readLine());
            for (int i = 0; i < r; i++) {
                C[i] = Long.parseLong(st.nextToken());
            }

            // Sort A and C
            Arrays.sort(A);
            Arrays.sort(C);

            // Prefix sums modulo MOD
            long[] prefA = new long[p + 1];
            long[] prefC = new long[r + 1];

            for (int i = 0; i < p; i++) {
                prefA[i + 1] = (prefA[i] + A[i]) % MOD;
            }

            for (int i = 0; i < r; i++) {
                prefC[i + 1] = (prefC[i] + C[i]) % MOD;
            }

            long result = 0;

            // Process every Y
            for (int i = 0; i < q; i++) {

                long y = B[i] % MOD;

                // Count valid elements
                int cntA = upperBound(A, B[i]);
                int cntC = upperBound(C, B[i]);

                // Sum of valid elements
                long sumA = prefA[cntA];
                long sumC = prefC[cntC];

                // (sumA + cntA * y) * (sumC + cntC * y)

                long left = (sumA + (cntA * y) % MOD) % MOD;

                long right = (sumC + (cntC * y) % MOD) % MOD;

                long contribution = (left * right) % MOD;

                result = (result + contribution) % MOD;
            }

            ans.append(result).append('\n');
        }

        System.out.print(ans);
    }
}
