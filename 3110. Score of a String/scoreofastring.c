int scoreOfString(char* s) {
    int length = strlen(s), score = 0;

    for (int i = 0; i < length - 1; i++) {
        int difference = s[i] - s[i + 1];

        if (difference < 0) {
            difference = -difference;
        }

        score += difference;
    }

    return score;
}
