/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findMissingElements(int* nums, int numsSize, int* returnSize) {
    // determine the range by finding the min and max numbers in nums
    // and hash nums in numsTable
    int numsTable[101] = { 0 };
    int min = nums[0], max = nums[0];
    for (int i = 0; i < numsSize; i++) {
        numsTable[nums[i]] = 1;
        if (nums[i] > max) max = nums[i];
        if (nums[i] < min) min = nums[i];
    }
    int *missingElements = malloc((max - min + 1) * sizeof(int));
    int missingElementsSize = 0;
    for (int num = min; num <= max; num++) {
        if (!numsTable[num])
            missingElements[missingElementsSize++] = num;
    }
    *returnSize = missingElementsSize;
    return missingElements;
}