char* restoreString(char* s, int* indices, int indicesSize) {
    char *shuffledString = malloc((indicesSize + 1) * sizeof(char));
    for (int i = 0; i < indicesSize; i++)
        shuffledString[indices[i]] = s[i];
    shuffledString[indicesSize] = '\0';
    return shuffledString;
}