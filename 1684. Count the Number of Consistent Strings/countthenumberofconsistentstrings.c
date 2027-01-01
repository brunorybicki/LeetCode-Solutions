int countConsistentStrings(char* allowed, char** words, int wordsSize) {
    int alphabet[26] = {0};
    int allowedLength = strlen(allowed), count = 0;

    for (int i = 0; i < allowedLength; i++) {
        alphabet[allowed[i] - 'a'] = 1;
    }

    for (int i = 0; i < wordsSize; i++) {
        int length = strlen(words[i]), match = 1;

        for (int j = 0; j < length; j++) {
            if (alphabet[words[i][j] - 'a'] == 0) {
                match = 0;
                break;
            }
        }

        if (match == 1) {
            count++;
        }
    }

    return count;
}
