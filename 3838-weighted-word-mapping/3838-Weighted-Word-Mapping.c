char* mapWordWeights(char** words, int wordsSize, int* weights, int weightsSize) {
    char *result = malloc((wordsSize + 1) * sizeof(char));
    int weight;
    for (int i = 0; i < wordsSize; i++) {
	    weight = 0;
	    for (int j = 0; words[i][j]; j++) {
		    weight += weights[words[i][j] - 'a'];
	    }
	    result[i] = 'z' - weight % 26;
    }
    result[wordsSize] = '\0';
    return result;
}