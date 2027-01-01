class Solution:
    def canAliceWin(self, nums: List[int]) -> bool:
        singleSum, doubleSum = 0, 0

        for i in range(len(nums)):
            if nums[i] < 10:
                singleSum += nums[i]
            else:
                doubleSum += nums[i]

        if singleSum != doubleSum:
            return True
        else:
            return False
