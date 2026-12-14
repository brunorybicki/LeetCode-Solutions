class Solution {
public:
    int totalMoney(int n) {
        int total = 0, deposit = 0;

        for (int i = 0; i < n; i++) {
            if (i % 7 == 0) {
                deposit = i / 7 + 1;
            } else {
                deposit++;
            }

            total += deposit;
        }

        return total;
    }
};
