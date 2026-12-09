import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {
    static final long MOD = 998244353L;
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static StringTokenizer st;

    static String next() throws IOException {
        while (st == null || !st.hasMoreTokens()) {
            String line = br.readLine();
            if (line == null) return null;
            st = new StringTokenizer(line);
        }
        return st.nextToken();
    }

    static int nextInt() throws IOException {
        return Integer.parseInt(next());
    }

    static long nextLong() throws IOException {
        return Long.parseLong(next());
    }

    static void solve() throws IOException {
        int n = nextInt();
        long p = 0;
        long s1 = 0, s2 = 0, s3 = 0;
        long ans = 0;

        for (int r = 1; r <= n; r++) {
            long a = nextLong();
            p += a;
            long pm = p % MOD;
            long pm2 = (pm * pm) % MOD;
            long pm3 = (pm2 * pm) % MOD;

            long term = (r * pm3) % MOD;
            term = (term - (3L * pm2 % MOD) * s1) % MOD;
            term = (term + (3L * pm % MOD) * s2) % MOD;
            term = (term - s3) % MOD;
            if (term < 0) term += MOD;

            ans += term;
            if (ans >= MOD) ans -= MOD;

            s1 += pm;
            if (s1 >= MOD) s1 -= MOD;

            s2 += pm2;
            if (s2 >= MOD) s2 -= MOD;

            s3 += pm3;
            if (s3 >= MOD) s3 -= MOD;
        }

        System.out.println(ans);
    }

    public static void main(String[] args) throws IOException {
        String tStr = next();
        if (tStr != null) {
            int t = Integer.parseInt(tStr);
            while (t-- > 0) {
                solve();
            }
        }
    }
}