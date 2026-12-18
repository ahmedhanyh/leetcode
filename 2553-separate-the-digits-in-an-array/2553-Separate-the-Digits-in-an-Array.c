/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* separateDigits(int* nums, int numsSize, int* returnSize) {
    int *answer = malloc((numsSize * 6) * sizeof(int)), answerSize = 0;
    int digits[6] = { 0 }, digitsSize = 0;
    for (int i = 0; i < numsSize; ++i) {
        // separate the digits in num
        while (nums[i]) {
            digits[digitsSize++] = nums[i] % 10;
            nums[i] /= 10;
        }
        // add each digit to answer
        for (int j = digitsSize - 1; j >= 0; --j) {
            answer[answerSize++] = digits[j];
            digits[j] = 0;
        }
        digitsSize = 0;
    }
    *returnSize = answerSize;
    return answer;
}