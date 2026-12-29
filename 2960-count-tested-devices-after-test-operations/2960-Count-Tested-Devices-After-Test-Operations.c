int countTestedDevices(int* batteryPercentages, int batteryPercentagesSize) {
    int count = 0;
     for (int i = 0; i < batteryPercentagesSize; i++) {
        if (batteryPercentages[i] > 0) {
            count++;
        }
        if (i < batteryPercentagesSize - 1) {
            batteryPercentages[i + 1] -= count;
        }
    }
    return count;
}