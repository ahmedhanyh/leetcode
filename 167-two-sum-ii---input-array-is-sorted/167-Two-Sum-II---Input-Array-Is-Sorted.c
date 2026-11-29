/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {
    int *result = malloc(sizeof(int) * 2);
    int l = 0, r = numbersSize - 1;
    while (l < r) {
        if (numbers[l] + numbers[r] < target)
            l++;
        else if (numbers[l] + numbers[r] > target)
            r--;
        else break;
    }
    result[0] = l + 1;
    result[1] = r + 1;
    *returnSize = 2;
    return result;
}