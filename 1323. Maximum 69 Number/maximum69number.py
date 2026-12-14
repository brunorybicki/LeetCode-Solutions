class Solution:
    def maximum69Number(self, num: int) -> int:
        number, place, sixPlace = num, 1, 0

        while number > 0:
            if number % 10 == 6:
                sixPlace = place

            place *= 10
            number //= 10

        return num + 3 * sixPlace
