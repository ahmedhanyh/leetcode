/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
bool isSelfDividing(int n) {
    int m = n;
    while (m) {
        if (m % 10 == 0 || n % (m % 10))
            return false;
        m /= 10;
    }
    return true;
}

int* selfDividingNumbers(int left, int right, int* returnSize) {
    int *result = malloc((right - left + 1) * sizeof(int));
    *returnSize = 0;
    for (int num = left; num <= right; num++) {
        if (isSelfDividing(num))
            result[(*returnSize)++] = num;
    }
    return result;
}