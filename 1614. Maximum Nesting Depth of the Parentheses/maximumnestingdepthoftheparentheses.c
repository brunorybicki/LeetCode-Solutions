int maxDepth(char* s) {
    int length = strlen(s), depth = 0, deepest = 0;

    for (int i = 0; i < length; i++) {
        if (s[i] == '(') {
            depth++;
        } else if (s[i] == ')') {
            depth--;
        }

        if (depth > deepest) {
            deepest = depth;
        }
    }

    return deepest;
}
