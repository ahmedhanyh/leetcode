int numValue(char *word) {
    int value = 0;
    while (*word) {
        value = value * 10 + (*word - 'a');
        word++;
    }
    return value;
}

bool isSumEqual(char* firstWord, char* secondWord, char* targetWord) {
    return numValue(firstWord) + numValue(secondWord) == numValue(targetWord);
}