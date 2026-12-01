/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getSneakyNumbers(int* nums, int numsSize, int* returnSize) {
    int *sneakyNumbers = malloc(sizeof(int) + sizeof(int));
    int count[101] = { 0 }, sneakySize = 0;
    for (int i = 0; i < numsSize; i++) {
        count[nums[i]]++;
        if (count[nums[i]] == 2)
            sneakyNumbers[sneakySize++] = nums[i];
    }
    *returnSize = sneakySize;
    return sneakyNumbers;
}