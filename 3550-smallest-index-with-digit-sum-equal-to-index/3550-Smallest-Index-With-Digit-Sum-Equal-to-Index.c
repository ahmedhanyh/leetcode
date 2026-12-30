int smallestIndex(int* nums, int numsSize) {
    int sum;
    for (int i = 0; i < numsSize; i++) {
        sum = 0;
        while (nums[i]) {
            sum += nums[i] % 10;
            nums[i] /= 10;
        }
        if (sum == i)
            return i;
    }
    return -1;
}