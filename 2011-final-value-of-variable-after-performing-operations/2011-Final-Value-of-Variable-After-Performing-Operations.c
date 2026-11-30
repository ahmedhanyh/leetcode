int finalValueAfterOperations(char** operations, int operationsSize) {
    int X = 0;
    for (int o = 0; o < operationsSize; o++) {
        if (operations[o][0] == '+' || operations[o][1] == '+')
            X++;
        else X--;
    }
    return X;
}