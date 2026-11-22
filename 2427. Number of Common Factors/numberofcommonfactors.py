class Solution:
    def commonFactors(self, a: int, b: int) -> int:
        smaller, count = min(a, b), 0

        for i in range(1, smaller + 1):
            if a % i == 0 and b % i == 0:
                count += 1

        return count
