class Solution {
public:
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        int sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            int number = i, count = 0;

            while (number > 0) {
                count += number % 2;
                number /= 2;
            }

            if (count == k) {
                sum += nums[i];
            }
        }

        return sum;
    }
};
