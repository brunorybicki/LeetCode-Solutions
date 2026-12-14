class Solution:
    def countAsterisks(self, s: str) -> int:
        count, inside = 0, 0

        for i in range(len(s)):
            if s[i] == '|':
                if inside == 0:
                    inside = 1
                else:
                    inside = 0
            elif s[i] == '*' and inside == 0:
                count += 1

        return count
