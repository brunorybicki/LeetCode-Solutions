int commonFactors(int a, int b) {
    int smaller = a, count = 0;

    if (b < a) {
        smaller = b;
    }

    for (int i = 1; i <= smaller; i++) {
        if (a % i == 0 && b % i == 0) {
            count++;
        }
    }

    return count;
}
