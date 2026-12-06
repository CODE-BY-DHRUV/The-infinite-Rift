import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {
    public static void main(String[] args) throws Exception {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = null;

        while (true) {
            while (st == null || !st.hasMoreTokens()) {
                String line = br.readLine();
                if (line == null) {
                    return;
                }
                st = new StringTokenizer(line);
            }

            int n = Integer.parseInt(st.nextToken());
            int[][] dp = new int[n][n];
            int maxSide = 0;

            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    while (st == null || !st.hasMoreTokens()) {
                        String line = br.readLine();
                        if (line == null) {
                            return;
                        }
                        st = new StringTokenizer(line);
                    }

                    int val = Integer.parseInt(st.nextToken());
                    if (val == 1) {
                        if (i == 0 || j == 0) {
                            dp[i][j] = 1;
                        } else {
                            dp[i][j] = 1 + Math.min(
                                dp[i - 1][j],
                                Math.min(dp[i][j - 1], dp[i - 1][j - 1])
                            );
                        }
                        if (dp[i][j] > maxSide) {
                            maxSide = dp[i][j];
                        }
                    }
                }
            }

            System.out.println(maxSide * maxSide);
        }
    }
}