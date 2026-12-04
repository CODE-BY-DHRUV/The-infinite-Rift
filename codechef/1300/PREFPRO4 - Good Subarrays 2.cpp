
import java.io.*;
import java.util.*;

public class Main {

    public static void main(String[] args) throws IOException {

        BufferedReader br = new BufferedReader(
            new InputStreamReader(System.in)
        );

        int n = Integer.parseInt(br.readLine().trim());

        StringTokenizer st = new StringTokenizer(br.readLine());

        HashMap<Long, Long> map = new HashMap<>();

        long prefixSum = 0;
        long ans = 0;

        // Empty prefix
        map.put(0L, 1L);

        for (int i = 0; i < n; i++) {

            long x = Long.parseLong(st.nextToken());

            // Transform A[i] into A[i] - 1
            prefixSum += x - 1;

            // Count previous occurrences
            ans += map.getOrDefault(prefixSum, 0L);

            // Update frequency
            map.put(prefixSum,
                    map.getOrDefault(prefixSum, 0L) + 1);
        }

        System.out.println(ans);
    }
}

