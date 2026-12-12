int firstMatchingIndex(char* s) {
    int sLength = strlen(s);
    for (int i = 0; i <= sLength / 2; i++) {
        if (s[i] == s[sLength - i - 1])
            return i;
    }
    return -1;
}