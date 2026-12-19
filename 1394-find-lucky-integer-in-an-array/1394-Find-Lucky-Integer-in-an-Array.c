int findLucky(int* arr, int arrSize) {
    int frequency[501] = { 0 };
    for (int i = 0; i < arrSize; i++)
        frequency[arr[i]]++;

    int maxLucky = -1;
    for (int i = 0; i < arrSize; i++) {
        if (frequency[arr[i]] == arr[i] && arr[i] > maxLucky)
            maxLucky = arr[i];
    }
    return maxLucky;
}