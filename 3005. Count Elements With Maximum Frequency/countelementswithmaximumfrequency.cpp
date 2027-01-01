class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        vector<int> frequency(101);
        int maxFrequency = 0, sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            frequency[nums[i]]++;

            if (frequency[nums[i]] > maxFrequency) {
                maxFrequency = frequency[nums[i]];
            }
        }

        for (int i = 0; i < 101; i++) {
            if (frequency[i] == maxFrequency) {
                sum += frequency[i];
            }
        }

        return sum;
    }
};
