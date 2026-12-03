
import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();

            HashSet<Integer> days = new HashSet<>();

            for (int i = 0; i < n; i++) {
                int d = sc.nextInt();
                days.add(d);
            }

            System.out.println(days.size());
        }

        sc.close();
    }
}
