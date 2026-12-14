class Solution {
public:
    int alternateDigitSum(int n) {
        int sum = 0, sign = 1;

        while (n > 0) {
            sum += sign * (n % 10);
            sign = -sign;
            n /= 10;
        }

        if (sign == 1) {
            return -sum;
        } else {
            return sum;
        }
    }
};
