/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* countOppositeParity(int* nums, int numsSize, int* returnSize) {
    int *answer = malloc(numsSize * sizeof(int));
    int even = 0, odd = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] % 2) odd++;
        else             even++;
    }
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] % 2) {
            odd--;
            answer[i] = even;
        } else {
            even--;
            answer[i] = odd;
        }
    }
    *returnSize = numsSize;
    return answer;
}