bool isBalanced(char* num) {
    int length = strlen(num), evenSum = 0, oddSum = 0;

    for (int i = 0; i < length; i++) {
        if (i % 2 == 0) {
            evenSum += num[i] - '0';
        } else {
            oddSum += num[i] - '0';
        }
    }

    if (evenSum == oddSum) {
        return true;
    } else {
        return false;
    }
}
