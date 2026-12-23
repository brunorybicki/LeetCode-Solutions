class Solution:
    def scoreOfString(self, s: str) -> int:
        score = 0

        for i in range(len(s) - 1):
            difference = ord(s[i]) - ord(s[i + 1])

            if difference < 0:
                difference = -difference

            score += difference

        return score
