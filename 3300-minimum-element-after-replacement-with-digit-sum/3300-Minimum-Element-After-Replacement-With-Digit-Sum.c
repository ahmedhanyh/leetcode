int digitsSum(int n) {
    int sum = 0;
    while (n) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int minElement(int* nums, int numsSize) {
    int min = digitsSum(nums[0]);
    for (int i = 1; i < numsSize; i++) {
        nums[i] = digitsSum(nums[i]);
        if (nums[i] < min) min = nums[i];
    }
    return min;
}