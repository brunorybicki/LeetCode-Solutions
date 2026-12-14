class Solution:
    def alternateDigitSum(self, n: int) -> int:
        sum, sign = 0, 1

        while n > 0:
            sum += sign * (n % 10)
            sign = -sign
            n //= 10

        if sign == 1:
            return -sum
        else:
            return sum
