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

    public static void main(String[] args) throws IOException {
        String tStr = next();
        if (tStr == null) return;
        int t = Integer.parseInt(tStr);

        StringBuilder out = new StringBuilder();
        while (t-- > 0) {
            String s1 = next();
            String s2 = next();
            if (s1 != null && s2 != null && s1.indexOf(s2) != -1) {
                out.append("YES\n");
            } else {
                out.append("NO\n");
            }
        }

        System.out.print(out);
    }
}