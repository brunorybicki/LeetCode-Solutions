class Solution:
    def maxLengthBetweenEqualCharacters(self, s: str) -> int:
        maxLength = -1

        for i in range(len(s)):
            for j in range(i + 1, len(s)):
                if s[i] == s[j] and j - i - 1 > maxLength:
                    maxLength = j - i - 1

        return maxLength
