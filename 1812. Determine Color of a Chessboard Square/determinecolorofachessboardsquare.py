class Solution:
    def squareIsWhite(self, coordinates: str) -> bool:
        column, row = ord(coordinates[0]) - ord('a') + 1, int(coordinates[1])

        if (column + row) % 2 == 1:
            return True
        else:
            return False
