int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int currentWealth, maxWealth = 0;
    for (int i = 0; i < accountsSize; i++) {
        currentWealth = 0;
        for (int j = 0; j < *accountsColSize; j++) {
            currentWealth += accounts[i][j];
        }
        if (currentWealth > maxWealth) maxWealth = currentWealth;
    }
    return maxWealth;
}