class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        int minNumber = nums[0], maxNumber = nums[0];

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < minNumber) {
                minNumber = nums[i];
            }

            if (nums[i] > maxNumber) {
                maxNumber = nums[i];
            }
        }

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != minNumber && nums[i] != maxNumber) {
                return nums[i];
            }
        }

        return -1;
    }
};
