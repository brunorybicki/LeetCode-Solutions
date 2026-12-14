class Solution:
    def countTriples(self, n: int) -> int:
        count = 0

        for a in range(1, n + 1):
            for b in range(1, n + 1):
                sum = a * a + b * b
                c = int(sum ** 0.5)

                if c <= n and c * c == sum:
                    count += 1

        return count
