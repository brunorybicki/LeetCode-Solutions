class Solution {
    public int[] distinctDifferenceArray(int[] nums) {
        int[] result = new int[nums.length];

        for (int i = 0; i < nums.length; i++) {
            int[] seenLeft = new int[51], seenRight = new int[51];
            int leftCount = 0, rightCount = 0;

            for (int j = 0; j <= i; j++) {
                if (seenLeft[nums[j]] == 0) {
                    seenLeft[nums[j]] = 1;
                    leftCount++;
                }
            }

            for (int j = i + 1; j < nums.length; j++) {
                if (seenRight[nums[j]] == 0) {
                    seenRight[nums[j]] = 1;
                    rightCount++;
                }
            }

            result[i] = leftCount - rightCount;
        }

        return result;
    }
}
