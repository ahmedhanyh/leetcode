int subarraySum(int* nums, int numsSize) {
    int start, total = 0;
    for (int i = 0; i < numsSize; i++) {
        start = 0 > i - nums[i] ? 0 : i - nums[i];
        for (int j = start; j <= i; j++)
            total += nums[j];
    }
    return total;
}