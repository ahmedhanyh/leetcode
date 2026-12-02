/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* leftRightDifference(int* nums, int numsSize, int* returnSize) {
    int *answer = malloc(numsSize * sizeof(int));
    int leftSum[numsSize], rightSum[numsSize];
    int i;
    for (i = 0; i < numsSize; i++)
        leftSum[i] = rightSum[i] = answer[i] = 0;
    for (i = 1; i < numsSize; i++) {
        leftSum[i] = leftSum[i - 1] + nums[i - 1];
        rightSum[numsSize - i - 1] = rightSum[numsSize - i] + nums[numsSize - i];
    }
    for (i = 0; i < numsSize; i++)
        answer[i] = abs(leftSum[i] - rightSum[i]);
    *returnSize = i;
    return answer;
}