import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer("");

        int t = Integer.parseInt(nextToken(br, st));
        StringBuilder out = new StringBuilder();

        while (t-- > 0) {
            int n = Integer.parseInt(nextToken(br, st));
            int q = Integer.parseInt(nextToken(br, st));

            // Extra padding up to n + 3 for safe R + 2 updates
            long[] d2 = new long[n + 3];

            for (int i = 0; i < q; i++) {
                int l = Integer.parseInt(nextToken(br, st));
                int r = Integer.parseInt(nextToken(br, st));
                long len = (long) r - l + 1;

                d2[l] += 1L;
                d2[r + 1] -= (len + 1L);
                d2[r + 2] += len;
            }

            long d1 = 0;
            long total = 0;
            for (int i = 1; i <= n; i++) {
                d1 += d2[i];
                total += d1;
                if (i > 1) out.append(' ');
                out.append(total);
            }
            out.append('\n');
        }

        System.out.print(out.toString());
    }

    private static String activeLine = null;
    private static StringTokenizer activeSt = new StringTokenizer("");

    private static String nextToken(BufferedReader br, StringTokenizer ignored) throws IOException {
        while (!activeSt.hasMoreTokens()) {
            activeLine = br.readLine();
            if (activeLine == null) return "0";
            activeSt = new StringTokenizer(activeLine);
        }
        return activeSt.nextToken();
    }
}