int sumOddLengthSubarrays(int* arr, int arrSize) {
    int sum = 0, length = 1;
    while (length <= arrSize) {
        for (int i = 0; i <= arrSize - length; i++) {
            for (int j = i; j < length + i; j++)
                sum += arr[j];
        }
        length += 2;
    }
    return sum;
}