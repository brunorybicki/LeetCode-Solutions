class Solution:
    def sumIndicesWithKSetBits(self, nums: List[int], k: int) -> int:
        sum = 0

        for i in range(len(nums)):
            number, count = i, 0

            while number > 0:
                count += number % 2
                number //= 2

            if count == k:
                sum += nums[i]

        return sum
