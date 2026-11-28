
import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            String s = sc.next();

            int ans = 0;
            int i = 0;

            while (i < s.length() - 1) {
                if (s.charAt(i) != s.charAt(i + 1)) {
                    ans++;
                    i += 2;
                } else {
                    i++;
                }
            }

            System.out.println(ans);
        }

        sc.close();
    }
}
