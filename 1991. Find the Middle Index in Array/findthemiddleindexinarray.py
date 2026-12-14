class Solution:
    def findMiddleIndex(self, nums: List[int]) -> int:
        totalSum, leftSum = 0, 0

        for i in range(len(nums)):
            totalSum += nums[i]

        for i in range(len(nums)):
            rightSum = totalSum - leftSum - nums[i]

            if leftSum == rightSum:
                return i

            leftSum += nums[i]

        return -1
