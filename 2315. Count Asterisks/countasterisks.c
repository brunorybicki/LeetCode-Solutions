int countAsterisks(char* s) {
    int length = strlen(s), count = 0, inside = 0;

    for (int i = 0; i < length; i++) {
        if (s[i] == '|') {
            if (inside == 0) {
                inside = 1;
            } else {
                inside = 0;
            }
        } else if (s[i] == '*' && inside == 0) {
            count++;
        }
    }

    return count;
}
