class Solution:
    def passThePillow(self, n: int, time: int) -> int:
        position, direction = 1, 1

        for i in range(time):
            position += direction

            if position == n or position == 1:
                direction = -direction

        return position
