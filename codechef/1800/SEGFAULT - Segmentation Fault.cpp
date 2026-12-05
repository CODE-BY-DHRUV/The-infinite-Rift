import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {
    public static void main(String[] args) throws Exception {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = null;

        String line;
        int t = 0;
        while ((line = br.readLine()) != null) {
            st = new StringTokenizer(line);
            if (st.hasMoreTokens()) {
                t = Integer.parseInt(st.nextToken());
                break;
            }
        }

        StringBuilder out = new StringBuilder();

        while (t-- > 0) {
            while (st == null || !st.hasMoreTokens()) {
                line = br.readLine();
                if (line == null) break;
                st = new StringTokenizer(line);
            }
            int n = Integer.parseInt(st.nextToken());

            int[] l = new int[n + 1];
            int[] r = new int[n + 1];
            int[] diff = new int[n + 2];

            for (int i = 1; i <= n; i++) {
                while (st == null || !st.hasMoreTokens()) {
                    st = new StringTokenizer(br.readLine());
                }
                l[i] = Integer.parseInt(st.nextToken());

                while (st == null || !st.hasMoreTokens()) {
                    st = new StringTokenizer(br.readLine());
                }
                r[i] = Integer.parseInt(st.nextToken());

                diff[l[i]]++;
                diff[r[i] + 1]--;
            }

            int[] valid = new int[n];
            int count = 0;
            int cur = 0;

            for (int x = 1; x <= n; x++) {
                cur += diff[x];
                if (cur == n - 1 && (x < l[x] || x > r[x])) {
                    valid[count++] = x;
                }
            }

            out.append(count).append('\n');
            for (int i = 0; i < count; i++) {
                out.append(valid[i]).append('\n');
            }
        }

        System.out.print(out.toString());
    }
}
