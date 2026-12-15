int maxLengthBetweenEqualCharacters(char* s) {
    int length = strlen(s), maxLength = -1;

    for (int i = 0; i < length; i++) {
        for (int j = i + 1; j < length; j++) {
            if (s[i] == s[j] && j - i - 1 > maxLength) {
                maxLength = j - i - 1;
            }
        }
    }

    return maxLength;
}
