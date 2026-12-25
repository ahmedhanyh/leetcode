int deleteGreatestValue(int** grid, int gridSize, int* gridColSize) {
    int answer = 0, cols = *gridColSize;
    int max, maxRow, maxRowIndex;
    while (cols) {
        max = 0;
        for (int i = 0; i < gridSize; i++) {
            maxRow = maxRowIndex = 0;
            for (int j = 0; j < *gridColSize; j++) {
                if (grid[i][j] > maxRow) {
                    maxRow = grid[i][j];
                    maxRowIndex = j;
                };
            }
            grid[i][maxRowIndex] = 0;
            if (maxRow > max) max = maxRow;
        }
        answer += max;
        cols--;
    }
    return answer;
}