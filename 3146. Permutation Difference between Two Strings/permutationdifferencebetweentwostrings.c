int findPermutationDifference(char* s, char* t) {
    int length = strlen(s), sum = 0;

    for (int i = 0; i < length; i++) {
        for (int j = 0; j < length; j++) {
            if (s[i] == t[j]) {
                int difference = i - j;

                if (difference < 0) {
                    difference = -difference;
                }

                sum += difference;
            }
        }
    }

    return sum;
}
