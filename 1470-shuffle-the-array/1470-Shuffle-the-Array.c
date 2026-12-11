/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    int *result = malloc(numsSize * sizeof(int));
    for (int i = 0; i < n; i++) {
        result[i * 2] = nums[i];
        result[(i * 2) + 1] = nums[i + n];
    }
    *returnSize = numsSize;
    return result;   
}