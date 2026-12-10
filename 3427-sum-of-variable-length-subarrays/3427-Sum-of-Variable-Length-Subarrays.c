int subarraySum(int* nums, int numsSize) {
    int prefix[numsSize + 1];
    prefix[0] = 0;
    for (int i = 0; i < numsSize; i++) {
        prefix[i + 1] = prefix[i] + nums[i];
    }

    int start, total = 0;
    for (int i = 0; i < numsSize; i++) {
        start = 0 > i - nums[i] ? 0 : i - nums[i];
        total += prefix[i + 1] - prefix[start];
    }
    return total;
}