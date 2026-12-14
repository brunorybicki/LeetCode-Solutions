class Solution {
    public int splitNum(int num) {
        int[] digits = new int[10];
        int number = num, num1 = 0, num2 = 0, turn = 0;

        while (number > 0) {
            digits[number % 10]++;
            number /= 10;
        }

        for (int digit = 0; digit < 10; digit++) {
            for (int i = 0; i < digits[digit]; i++) {
                if (turn == 0) {
                    num1 = num1 * 10 + digit;
                    turn = 1;
                } else {
                    num2 = num2 * 10 + digit;
                    turn = 0;
                }
            }
        }

        return num1 + num2;
    }
}
