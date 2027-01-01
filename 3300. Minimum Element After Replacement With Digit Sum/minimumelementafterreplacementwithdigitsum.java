class Solution {
    public int minElement(int[] nums) {
        int minSum = 0;

        for (int i = 0; i < nums.length; i++) {
            int number = nums[i], sum = 0;

            while (number > 0) {
                sum += number % 10;
                number /= 10;
            }

            if (i == 0 || sum < minSum) {
                minSum = sum;
            }
        }

        return minSum;
    }
}
