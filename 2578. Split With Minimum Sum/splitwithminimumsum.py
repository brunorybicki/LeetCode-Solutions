class Solution:
    def splitNum(self, num: int) -> int:
        digits = [0] * 10
        number, num1, num2, turn = num, 0, 0, 0

        while number > 0:
            digits[number % 10] += 1
            number //= 10

        for digit in range(10):
            for i in range(digits[digit]):
                if turn == 0:
                    num1 = num1 * 10 + digit
                    turn = 1
                else:
                    num2 = num2 * 10 + digit
                    turn = 0

        return num1 + num2
