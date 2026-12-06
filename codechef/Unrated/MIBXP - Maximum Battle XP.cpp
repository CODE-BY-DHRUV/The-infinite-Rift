import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {
    private static int[][] st;
    private static int[] log2;

    private static void buildSparseTable(int[] bonus, int n) {
        log2 = new int[n + 1];
        for (int i = 2; i <= n; i++) {
            log2[i] = log2[i / 2] + 1;
        }

        int maxK = log2[n] + 1;
        st = new int[maxK][n + 1];

        for (int i = 1; i <= n; i++) {
            st[0][i] = bonus[i];
        }

        for (int k = 1; k < maxK; k++) {
            int len = 1 << k;
            int half = len >> 1;
            for (int i = 1; i + len - 1 <= n; i++) {
                st[k][i] = Math.max(st[k - 1][i], st[k - 1][i + half]);
            }
        }
    }

    private static int queryMax(int left, int right) {
        int k = log2[right - left + 1];
        return Math.max(st[k][left], st[k][right - (1 << k) + 1]);
    }

    public static void main(String[] args) throws Exception {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer stoken = null;

        int n = Integer.parseInt(nextToken(br, stoken));
        int[] a = new int[n + 1];
        int[] bonus = new int[n + 1];

        for (int i = 1; i <= n; i++) {
            a[i] = Integer.parseInt(nextToken(br));
        }
        for (int i = 1; i <= n; i++) {
            bonus[i] = Integer.parseInt(nextToken(br));
        }

        buildSparseTable(bonus, n);

        int maxVal = n / 2;
        int[] firstRight = new int[maxVal + 1];
        long totalXp = 0;

        for (int i = n; i >= 1; i--) {
            int val = a[i];
            int bestJ = Integer.MAX_VALUE;

            for (int mult = val; mult <= maxVal; mult += val) {
                int pos = firstRight[mult];
                if (pos > 0 && pos < bestJ) {
                    bestJ = pos;
                }
            }

            if (bestJ != Integer.MAX_VALUE) {
                totalXp += queryMax(i, bestJ);
            }

            firstRight[val] = i;
        }

        System.out.println(totalXp);
    }

    private static StringTokenizer currentTokenizer;

    private static String nextToken(BufferedReader br, StringTokenizer ignored) throws Exception {
        return nextToken(br);
    }

    private static String nextToken(BufferedReader br) throws Exception {
        while (currentTokenizer == null || !currentTokenizer.hasMoreTokens()) {
            String line = br.readLine();
            if (line == null) {
                return null;
            }
            currentTokenizer = new StringTokenizer(line);
        }
        return currentTokenizer.nextToken();
    }
}