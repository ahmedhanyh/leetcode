char* clearDigits(char* s) {
    for (int i = 0; s[i]; i++) {
        if (isdigit(s[i])) {
            s[i] = '.';
            while (i >= 0 && s[i] == '.') i--;
            s[i] = '.';
        }
    }
    int j = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] != '.') s[j++] = s[i];
    }
    s[j] = '\0';
    return s;
}