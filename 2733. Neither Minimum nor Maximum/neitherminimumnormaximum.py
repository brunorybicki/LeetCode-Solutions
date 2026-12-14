class Solution:
    def findNonMinOrMax(self, nums: List[int]) -> int:
        minNumber, maxNumber = nums[0], nums[0]

        for i in range(len(nums)):
            if nums[i] < minNumber:
                minNumber = nums[i]

            if nums[i] > maxNumber:
                maxNumber = nums[i]

        for i in range(len(nums)):
            if nums[i] != minNumber and nums[i] != maxNumber:
                return nums[i]

        return -1
