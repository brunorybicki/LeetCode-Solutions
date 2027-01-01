int minElement(int* nums, int numsSize) {
    int minSum = 0;

    for (int i = 0; i < numsSize; i++) {
        int number = nums[i], sum = 0;

        while (number > 0) {
            sum += number % 10;
            number /= 10;
        }

        if (i == 0 || sum < minSum) {
            minSum = sum;
        }
    }

    return minSum;
}
