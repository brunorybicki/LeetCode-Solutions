char* replaceDigits(char* s) {
    int length = strlen(s);
    char* result = malloc(length + 1);

    strcpy(result, s);

    for (int i = 1; i < length; i += 2) {
        result[i] = s[i - 1] + (s[i] - '0');
    }

    return result;
}
