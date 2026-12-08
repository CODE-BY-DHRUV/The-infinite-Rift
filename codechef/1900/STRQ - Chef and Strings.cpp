import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {
    private static int charIdx(char ch) {
        switch (ch) {
            case 'c': return 0;
            case 'h': return 1;
            case 'e': return 2;
            case 'f': return 3;
            default: return -1;
        }
    }

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String s = br.readLine();
        while (s != null && s.trim().isEmpty()) {
            s = br.readLine();
        }
        if (s == null) return;
        s = s.trim();

        int n = s.length();
        long[][] cnt = new long[4][n + 1];
        long[][][] pairPref = new long[4][4][n + 1];

        for (int i = 1; i <= n; i++) {
            int cur = charIdx(s.charAt(i - 1));
            for (int c = 0; c < 4; c++) {
                cnt[c][i] = cnt[c][i - 1] + (c == cur ? 1L : 0L);
            }
            for (int a = 0; a < 4; a++) {
                for (int b = 0; b < 4; b++) {
                    pairPref[a][b][i] = pairPref[a][b][i - 1];
                    if (a != b && b == cur) {
                        pairPref[a][b][i] += cnt[a][i - 1];
                    }
                }
            }
        }

        String qLine = br.readLine();
        while (qLine != null && qLine.trim().isEmpty()) {
            qLine = br.readLine();
        }
        if (qLine == null) return;
        int q = Integer.parseInt(qLine.trim());

        StringTokenizer st = new StringTokenizer("");
        StringBuilder out = new StringBuilder();

        for (int i = 0; i < q; i++) {
            while (!st.hasMoreTokens()) {
                String line = br.readLine();
                if (line == null) break;
                st = new StringTokenizer(line);
            }
            int a = charIdx(st.nextToken().charAt(0));
            int b = charIdx(st.nextToken().charAt(0));
            int l = Integer.parseInt(st.nextToken());
            int r = Integer.parseInt(st.nextToken());

            long sumBeforeB = pairPref[a][b][r] - pairPref[a][b][l - 1];
            long countBInRange = cnt[b][r] - cnt[b][l - 1];
            long ans = sumBeforeB - cnt[a][l - 1] * countBInRange;

            out.append(ans).append('\n');
            if (out.length() >= 1 << 20) {
                System.out.print(out.toString());
                out.setLength(0);
            }
        }

        if (out.length() > 0) {
            System.out.print(out.toString());
        }
    }
}
