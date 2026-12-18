int sumOfDigits(int num) {
    int sum = 0;
    while (num) {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}

int differenceOfSum(int* nums, int numsSize) {
    int elementSum = 0, digitSum = 0;
    for (int i = 0; i < numsSize; i++) {
        elementSum += nums[i];
        digitSum += sumOfDigits(nums[i]);
    }
    return abs(elementSum - digitSum);
}