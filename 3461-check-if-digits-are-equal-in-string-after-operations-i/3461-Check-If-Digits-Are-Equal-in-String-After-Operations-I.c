bool hasSameDigits(char* s) {
    int i;
    while (true) {
        for (i = 0; s[i + 1]; i++) {
            s[i] = (((s[i] - '0') + (s[i + 1] - '0')) % 10) + '0';
        }
        s[i] = '\0';
        if (i == 2) break;
    }
    return s[0] == s[1];
}