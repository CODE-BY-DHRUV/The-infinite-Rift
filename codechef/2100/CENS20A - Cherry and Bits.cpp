
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {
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

    public static void main(String[] args) throws IOException {
        String nStr = next();
        if (nStr == null) return;
        int n = Integer.parseInt(nStr);
        int m = nextInt();

        char[][] grid = new char[n + 1][];
        for (int i = 1; i <= n; i++) {
            grid[i] = next().toCharArray();
        }

        int[][] diff = new int[n + 2][m + 2];
        int q = nextInt();
        while (q-- > 0) {
            int x1 = nextInt();
            int y1 = nextInt();
            int x2 = nextInt();
            int y2 = nextInt();

            diff[x1][y1]++;
            diff[x1][y2 + 1]--;
            diff[x2 + 1][y1]--;
            diff[x2 + 1][y2 + 1]++;
        }

        StringBuilder sb = new StringBuilder(n * (m + 1));
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                diff[i][j] += diff[i - 1][j] + diff[i][j - 1] - diff[i - 1][j - 1];
                int orig = grid[i][j - 1] - '0';
                int finalBit = orig ^ (diff[i][j] & 1);
                sb.append((char) ('0' + finalBit));
            }
            sb.append('\n');
        }

        System.out.print(sb);
    }
}