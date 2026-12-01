
import java.util.*;

public class Main {

    static long countSubarrays(int[] arr, int n, int k) {
        long atMostK = 0;
        long lessThanK = 0;

        long countAtMost = 0;
        long countLess = 0;

        for (int i = 0; i < n; i++) {

            // Count subarrays with maximum <= K
            if (arr[i] <= k) {
                countAtMost++;
            } else {
                countAtMost = 0;
            }

            atMostK += countAtMost;

            // Count subarrays with maximum < K
            if (arr[i] < k) {
                countLess++;
            } else {
                countLess = 0;
            }

            lessThanK += countLess;
        }

        return atMostK - lessThanK;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int k = sc.nextInt();

        int[] arr = new int[n];

        for (int i = 0; i < n; i++) {
            arr[i] = sc.nextInt();
        }

        System.out.println(countSubarrays(arr, n, k));

        sc.close();
    }
}
