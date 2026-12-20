int sumOfUnique(int* nums, int numsSize) {
    int sum = 0, table[101] = { 0 };
    for (int i = 0; i < numsSize; i++) {
        table[nums[i]]++;
    }
    for (int i = 0; i < numsSize; i++) {
        if (table[nums[i]] == 1)
            sum += nums[i];
    }
    return sum;
}