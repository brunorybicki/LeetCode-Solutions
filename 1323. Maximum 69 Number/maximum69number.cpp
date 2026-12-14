class Solution {
public:
    int maximum69Number(int num) {
        int number = num, place = 1, sixPlace = 0;

        while (number > 0) {
            if (number % 10 == 6) {
                sixPlace = place;
            }

            place *= 10;
            number /= 10;
        }

        return num + 3 * sixPlace;
    }
};
