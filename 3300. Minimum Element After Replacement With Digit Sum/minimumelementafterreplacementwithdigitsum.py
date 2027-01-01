class Solution:
    def minElement(self, nums: List[int]) -> int:
        minSum = 0

        for i in range(len(nums)):
            number, sum = nums[i], 0

            while number > 0:
                sum += number % 10
                number //= 10

            if i == 0 or sum < minSum:
                minSum = sum

        return minSum
