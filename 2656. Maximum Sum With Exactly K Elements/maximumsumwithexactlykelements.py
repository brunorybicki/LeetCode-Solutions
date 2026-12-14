class Solution:
    def maximizeSum(self, nums: List[int], k: int) -> int:
        maxNumber, sum = nums[0], 0

        for i in range(len(nums)):
            if nums[i] > maxNumber:
                maxNumber = nums[i]

        for i in range(k):
            sum += maxNumber
            maxNumber += 1

        return sum
