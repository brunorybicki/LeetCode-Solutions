class Solution:
    def findPermutationDifference(self, s: str, t: str) -> int:
        sum = 0

        for i in range(len(s)):
            for j in range(len(t)):
                if s[i] == t[j]:
                    difference = i - j

                    if difference < 0:
                        difference = -difference

                    sum += difference

        return sum
