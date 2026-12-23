class Solution:
    def sumOfTheDigitsOfHarshadNumber(self, x: int) -> int:
        number, sum = x, 0

        while number > 0:
            sum += number % 10
            number //= 10

        if x % sum == 0:
            return sum
        else:
            return -1
