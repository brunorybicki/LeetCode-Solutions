class Solution {
    public boolean squareIsWhite(String coordinates) {
        int column = coordinates.charAt(0) - 'a' + 1, row = coordinates.charAt(1) - '0';

        if ((column + row) % 2 == 1) {
            return true;
        } else {
            return false;
        }
    }
}
