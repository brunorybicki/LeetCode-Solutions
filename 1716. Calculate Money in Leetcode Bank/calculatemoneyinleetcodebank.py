class Solution:
    def totalMoney(self, n: int) -> int:
        total, deposit = 0, 0

        for i in range(n):
            if i % 7 == 0:
                deposit = i // 7 + 1
            else:
                deposit += 1

            total += deposit

        return total
