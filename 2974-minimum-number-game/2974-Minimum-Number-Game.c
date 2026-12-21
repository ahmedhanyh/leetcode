/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int cmp(const void *a, const void *b) {
    return *((int *) a) - *((int *) b);
}

int* numberGame(int* nums, int numsSize, int* returnSize) {
    qsort(nums, numsSize, sizeof(int), cmp);
    int *result = malloc(numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i += 2) {
        result[i] = nums[i + 1];
        result[i + 1] = nums[i];
    }
    *returnSize = numsSize;
    return result;
}