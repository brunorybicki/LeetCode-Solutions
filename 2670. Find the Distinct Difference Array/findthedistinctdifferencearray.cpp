class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        vector<int> result(nums.size());

        for (int i = 0; i < nums.size(); i++) {
            vector<int> seenLeft(51), seenRight(51);
            int leftCount = 0, rightCount = 0;

            for (int j = 0; j <= i; j++) {
                if (seenLeft[nums[j]] == 0) {
                    seenLeft[nums[j]] = 1;
                    leftCount++;
                }
            }

            for (int j = i + 1; j < nums.size(); j++) {
                if (seenRight[nums[j]] == 0) {
                    seenRight[nums[j]] = 1;
                    rightCount++;
                }
            }

            result[i] = leftCount - rightCount;
        }

        return result;
    }
};
