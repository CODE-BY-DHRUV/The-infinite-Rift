import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = null;

        String firstLine = br.readLine();
        if (firstLine == null) return;
        int T = Integer.parseInt(firstLine.trim());

        StringBuilder out = new StringBuilder();
        for (int t = 0; t < T; t++) {
            while (st == null || !st.hasMoreTokens()) {
                String line = br.readLine();
                if (line == null) return;
                st = new StringTokenizer(line);
            }
            int N = Integer.parseInt(st.nextToken());

            int[] freq = new int[N + 1];
            int maxFreq = 0;

            for (int i = 0; i < N; i++) {
                while (st == null || !st.hasMoreTokens()) {
                    String line = br.readLine();
                    if (line == null) return;
                    st = new StringTokenizer(line);
                }
                int val = Integer.parseInt(st.nextToken());
                freq[val]++;
                if (freq[val] > maxFreq) {
                    maxFreq = freq[val];
                }
            }

            int maxCount = 0;
            for (int v = 1; v <= N; v++) {
                if (freq[v] == maxFreq) {
                    maxCount++;
                }
            }

            out.append(maxCount == 1 ? "YES\n" : "NO\n");
        }

        System.out.print(out);
    }
}