int maxProductDifference(int* nums, int numsSize){
    int smallest, secondSmallest, largest, secondLargest;
    smallest = secondSmallest = 10000;
    largest = secondLargest = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] < smallest) {
            secondSmallest = smallest;
            smallest = nums[i];
        } else if (nums[i] < secondSmallest) {
            secondSmallest = nums[i];
        }

        if (nums[i] > largest) {
            secondLargest = largest;
            largest = nums[i];
        } else if (nums[i] > secondLargest) {
            secondLargest = nums[i];
        }
    }
    return (largest * secondLargest) - (smallest * secondSmallest);
}