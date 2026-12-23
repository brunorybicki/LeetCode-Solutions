/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findWordsContaining(char** words, int wordsSize, char x, int* returnSize) {
    int* result = malloc(sizeof(int) * wordsSize);
    int position = 0;

    for (int i = 0; i < wordsSize; i++) {
        int length = strlen(words[i]);

        for (int j = 0; j < length; j++) {
            if (words[i][j] == x) {
                result[position] = i;
                position++;
                break;
            }
        }
    }

    *returnSize = position;

    return result;
}
