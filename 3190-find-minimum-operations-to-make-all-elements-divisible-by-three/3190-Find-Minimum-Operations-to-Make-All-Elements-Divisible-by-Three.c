int minimumOperations(int* nums, int numsSize) {
    int operations = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] % 3) {
            if ((nums[i] + 1) % 3 == 0 || (nums[i] - 1) % 3 == 0) {
                operations++;
            } else {
                operations += 2;
            }
        }
    }
    return operations;
}