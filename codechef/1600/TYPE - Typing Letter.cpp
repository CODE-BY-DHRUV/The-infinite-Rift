
import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            String s = sc.next();

            int ans = 0;
            int i = 0;

            while (i < n) {
                int len = i;

                // Check whether duplicating the current
                // string matches the next part.
                boolean canDuplicate = true;

                if (len == 0 || i + len > n) {
                    canDuplicate = false;
                } else {
                    for (int j = 0; j < len; j++) {
                        if (s.charAt(j) != s.charAt(i + j)) {
                            canDuplicate = false;
                            break;
                        }
                    }
                }

                if (canDuplicate) {
                    ans++;
                    i += len;
                } else {
                    ans++;
                    i++;
                }
            }

            System.out.println(ans);
        }
    }
}
