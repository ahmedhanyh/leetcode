int calPoints(char** operations, int operationsSize) {
    int scores[operationsSize], scoresSize = 0;
    int sum = 0;
    for (int i = 0; i < operationsSize; i++) {
        if (operations[i][0] == '+') {
            scores[scoresSize++] = scores[scoresSize - 1] + scores[scoresSize - 2];
            sum += scores[scoresSize - 1];
        } else if (operations[i][0] == 'D') {
            scores[scoresSize++] = scores[scoresSize - 1] * 2;
            sum += scores[scoresSize - 1];
        } else if (operations[i][0] == 'C') {
            sum -= scores[scoresSize - 1];
            scoresSize--;
        } else {
            scores[scoresSize++] = atoi(operations[i]);
            sum += scores[scoresSize - 1];
        }
    }
    return sum;
}