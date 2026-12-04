char* reversePrefix(char* s, int k) {
    char tmp;
    for (int l = 0, r = k - 1; l < r; l++, r--) {
        tmp = s[l];
        s[l] = s[r];
        s[r] = tmp;
    }
    return s;
}