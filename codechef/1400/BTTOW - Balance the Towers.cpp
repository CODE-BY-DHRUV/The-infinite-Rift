import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.Arrays;
import java.util.StringTokenizer;

public class Main {
    public static void main(String[] args) throws Exception {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = null;

        String line;
        int n = 0;
        while ((line = br.readLine()) != null) {
            st = new StringTokenizer(line);
            if (st.hasMoreTokens()) {
                n = Integer.parseInt(st.nextToken());
                break;
            }
        }

        while (st == null || !st.hasMoreTokens()) {
            st = new StringTokenizer(br.readLine());
        }
        long k = Long.parseLong(st.nextToken());

        long[] a = new long[n];
        for (int i = 0; i < n; i++) {
            while (st == null || !st.hasMoreTokens()) {
                st = new StringTokenizer(br.readLine());
            }
            a[i] = Long.parseLong(st.nextToken());
        }

        Arrays.sort(a);

        long ans = a[n - 1] - a[0];

        for (int i = 1; i < n; i++) {
            if (a[i] - k < 0) {
                continue;
            }
            long minH = Math.min(a[0] + k, a[i] - k);
            long maxH = Math.max(a[i - 1] + k, a[n - 1] - k);
            ans = Math.min(ans, maxH - minH);
        }

        System.out.println(ans);
    }
}