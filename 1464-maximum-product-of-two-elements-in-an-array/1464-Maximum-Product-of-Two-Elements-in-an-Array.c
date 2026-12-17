int maxProduct(int* nums, int numsSize) {
    int max = 0, secondMax = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] > max) {
            secondMax = max;
            max = nums[i];
        } else if (nums[i] > secondMax) {
            secondMax = nums[i];
        }
    }
    return (max - 1) * (secondMax - 1);
}