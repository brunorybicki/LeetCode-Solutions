int prefixCount(char** words, int wordsSize, char* pref) {
    int prefixLength = strlen(pref), count = 0;

    for (int i = 0; i < wordsSize; i++) {
        int wordLength = strlen(words[i]), match = 1;

        for (int j = 0; j < prefixLength; j++) {
            if (j >= wordLength || words[i][j] != pref[j]) {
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
