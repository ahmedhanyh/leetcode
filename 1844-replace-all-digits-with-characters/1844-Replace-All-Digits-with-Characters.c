char* replaceDigits(char* s) {
    int length = strlen(s);
    for (int i = 1; i < length; i += 2) {
        s[i] = s[i - 1] + (s[i] - '0');
    }
    return s;
}