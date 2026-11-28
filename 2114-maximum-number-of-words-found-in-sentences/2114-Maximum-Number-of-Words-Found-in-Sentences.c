int mostWordsFound(char** sentences, int sentencesSize) {
    int maxWords = 0, currentWords;
    for (int i = 0; i < sentencesSize; i++) {
        currentWords = 0;
        for (int j = 0; sentences[i][j]; j++) {
            if (sentences[i][j + 1] == ' ' || sentences[i][j + 1] == '\0')
                currentWords++;
        }
        if (currentWords > maxWords) maxWords = currentWords;
    }
    return maxWords;
}