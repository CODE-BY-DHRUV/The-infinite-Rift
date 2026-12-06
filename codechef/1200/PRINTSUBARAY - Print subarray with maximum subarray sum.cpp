import java.util.*;

class Solution {
    public int[] maxSubArray(int[] nums) {
        long currSum = nums[0];
        long maxSum = nums[0];

        int currStart = 0;
        int bestStart = 0;
        int bestEnd = 0;

        for (int i = 1; i < nums.length; i++) {
            // If previous running sum is negative, starting fresh at i gives a strictly larger sum
            if (currSum < 0) {
                currSum = nums[i];
                currStart = i;
            } else {
                // When currSum >= 0, extending preserves or increases length without losing sum
                currSum += nums[i];
            }

            int currLen = i - currStart + 1;
            int bestLen = bestEnd - bestStart + 1;

            if (currSum > maxSum || (currSum == maxSum && currLen > bestLen)) {
                maxSum = currSum;
                bestStart = currStart;
                bestEnd = i;
            }
        }

        return Arrays.copyOfRange(nums, bestStart, bestEnd + 1);
    }
}


