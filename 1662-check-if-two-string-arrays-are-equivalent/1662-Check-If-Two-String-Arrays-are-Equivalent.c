bool arrayStringsAreEqual(char** word1, int word1Size, char** word2, int word2Size) {
    int pos1 = 0, i = 0, pos2 = 0, j = 0;
    while (pos1 < word1Size && pos2 < word2Size) {
        while (word1[pos1][i] && word2[pos2][j]) {
            if (word1[pos1][i] != word2[pos2][j]) {
                return false;
            }
            i++, j++;
        }
        if (!word1[pos1][i]) {
            pos1++;
            i = 0;
        }
        if (!word2[pos2][j]) {
            pos2++;
            j = 0;
        };
    }
    if (pos1 < word1Size && word1[pos1][i]
     || pos2 < word2Size && word2[pos2][j])
        return false;
    return true;
}