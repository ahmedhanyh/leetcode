/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    int *result = malloc(numsSize * sizeof(int));
    for (int i = 0, j = 0; i < numsSize; i += 2, j++) {
        result[i] = nums[j];
        result[i + 1] = nums[j + n];
    }
    *returnSize = numsSize;
    return result;   
}