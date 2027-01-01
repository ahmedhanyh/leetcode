int minimizedStringLength(char* s) {
    int minLength = 0, frequency[26] = { 0 };
    for (int i = 0; s[i]; i++) {
        if (frequency[s[i] - 'a'] == 0) {
            frequency[s[i] - 'a'] = 1;
            minLength++;
        }
    }
    return minLength;
}