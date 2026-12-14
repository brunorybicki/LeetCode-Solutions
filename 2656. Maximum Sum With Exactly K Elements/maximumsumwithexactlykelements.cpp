class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        int maxNumber = nums[0], sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > maxNumber) {
                maxNumber = nums[i];
            }
        }

        for (int i = 0; i < k; i++) {
            sum += maxNumber;
            maxNumber++;
        }

        return sum;
    }
};
