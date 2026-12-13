char* removeOuterParentheses(char* s) {
    int length = strlen(s), para = 0;
    int l = 0, r = 0, j = 0;
    while (r < length) {
        if (s[r] == '(') para++;
        else             para--;
        if (para == 0) {
            for (int i = l + 1; i < r; i++) {
                s[j++] = s[i];
            }
            l = r + 1;
        }
        r++;
    }
    s[j] = '\0';
    return s;
}