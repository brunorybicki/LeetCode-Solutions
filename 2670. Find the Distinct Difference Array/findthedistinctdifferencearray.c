/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* distinctDifferenceArray(int* nums, int numsSize, int* returnSize) {
    int* result = malloc(sizeof(int) * numsSize);

    *returnSize = numsSize;

    for (int i = 0; i < numsSize; i++) {
        int seenLeft[51] = {0}, seenRight[51] = {0};
        int leftCount = 0, rightCount = 0;

        for (int j = 0; j <= i; j++) {
            if (seenLeft[nums[j]] == 0) {
                seenLeft[nums[j]] = 1;
                leftCount++;
            }
        }

        for (int j = i + 1; j < numsSize; j++) {
            if (seenRight[nums[j]] == 0) {
                seenRight[nums[j]] = 1;
                rightCount++;
            }
        }

        result[i] = leftCount - rightCount;
    }

    return result;
}
