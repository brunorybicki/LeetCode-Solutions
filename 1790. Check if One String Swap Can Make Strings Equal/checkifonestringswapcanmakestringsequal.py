class Solution:
    def areAlmostEqual(self, s1: str, s2: str) -> bool:
        count, first, second = 0, 0, 0

        for i in range(len(s1)):
            if s1[i] != s2[i]:
                if count == 0:
                    first = i
                elif count == 1:
                    second = i

                count += 1

        if count == 0:
            return True
        elif count == 2 and s1[first] == s2[second] and s1[second] == s2[first]:
            return True
        else:
            return False
