class Solution:
    def maxFrequencyElements(self, nums: List[int]) -> int:
        frequency = [0] * 101
        maxFrequency, sum = 0, 0

        for i in range(len(nums)):
            frequency[nums[i]] += 1

            if frequency[nums[i]] > maxFrequency:
                maxFrequency = frequency[nums[i]]

        for i in range(101):
            if frequency[i] == maxFrequency:
                sum += frequency[i]

        return sum
