int countDigitOccurrences(int* nums, int numsSize, int digit) {
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        while (nums[i]) {
            if (nums[i] % 10 == digit) count++;
            nums[i] /= 10;
        }
    }
    return count;
}