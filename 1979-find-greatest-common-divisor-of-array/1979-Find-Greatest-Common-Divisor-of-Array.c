int gcd(int m, int n) {
    if (n == 0) return m;
    else return gcd(n, m % n); 
}

int findGCD(int* nums, int numsSize) {
    int smallest = nums[0], largest = nums[0];
    for (int i = 1; i < numsSize; i++) {
        if (nums[i] < smallest) smallest = nums[i];
        if (nums[i] > largest) largest = nums[i];
    }
    return gcd(smallest, largest);
}