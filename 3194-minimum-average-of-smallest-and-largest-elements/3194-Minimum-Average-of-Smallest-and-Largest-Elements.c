double minimumAverage(int* nums, int numsSize) {
    double averages[numsSize];
    double minAverage = 50;
    int minIndex, maxIndex;
    for (int n = 0; n < (numsSize / 2); n++) {
        minIndex = maxIndex = 0;
        while (!nums[minIndex]) minIndex++, maxIndex++;
        for (int i = 1; i < numsSize; i++) {
            if (!nums[i]) continue;
            if (nums[i] < nums[minIndex]) minIndex = i;
            if (nums[i] > nums[maxIndex]) maxIndex = i;
        }
        averages[n] = (nums[minIndex] + nums[maxIndex]) / 2.0;
        if (averages[n] < minAverage) minAverage = averages[n];
        nums[minIndex] = nums[maxIndex] = 0;
    }
    return minAverage;
}