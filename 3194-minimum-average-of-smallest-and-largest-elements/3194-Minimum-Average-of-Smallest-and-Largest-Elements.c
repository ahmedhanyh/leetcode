int cmp(const void *a, const void *b) {
    return *((int *) a) - *((int *) b);
}

double minimumAverage(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof(int), cmp);
    double averages[numsSize / 2];
    double minAverage = 50;
    int l = 0, r = numsSize - 1, current = 0;
    while (l < r) {
        averages[current] = (nums[l] + nums[r]) / 2.0;
        if (averages[current] < minAverage)
            minAverage = averages[current];
        current++;
        l++, r--;
    }
    return minAverage;
}