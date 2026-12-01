
import java.util.*;

public class Main {

    static void nextPermutation(int[] arr) {
        int n = arr.length;

        // Step 1: Find the first index from the right
        // where arr[i] < arr[i + 1].
        int i = n - 2;

        while (i >= 0 && arr[i] >= arr[i + 1]) {
            i--;
        }

        // Step 2: Find the smallest element greater than arr[i]
        // from the right side.
        int j = n - 1;

        while (arr[j] <= arr[i]) {
            j--;
        }

        // Step 3: Swap the two elements.
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

        // Step 4: Reverse the suffix.
        int left = i + 1;
        int right = n - 1;

        while (left < right) {
            temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;

            left++;
            right--;
        }
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int k = sc.nextInt();

        StringBuilder sb = new StringBuilder();

        while (k-- > 0) {
            int[] arr = new int[n];

            for (int i = 0; i < n; i++) {
                arr[i] = sc.nextInt();
            }

            nextPermutation(arr);

            for (int i = 0; i < n; i++) {
                if (i > 0) sb.append(" ");
                sb.append(arr[i]);
            }

            sb.append('\n');
        }

        System.out.print(sb);
        sc.close();
    }
}
