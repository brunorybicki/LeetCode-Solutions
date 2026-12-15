class Solution:
    def distinctDifferenceArray(self, nums: List[int]) -> List[int]:
        result = [0] * len(nums)

        for i in range(len(nums)):
            seenLeft, seenRight = [0] * 51, [0] * 51
            leftCount, rightCount = 0, 0

            for j in range(i + 1):
                if seenLeft[nums[j]] == 0:
                    seenLeft[nums[j]] = 1
                    leftCount += 1

            for j in range(i + 1, len(nums)):
                if seenRight[nums[j]] == 0:
                    seenRight[nums[j]] = 1
                    rightCount += 1

            result[i] = leftCount - rightCount

        return result
