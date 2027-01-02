int secondHighest(char* s) {
    int max = -1, secondMax = -1, digit;
    for (int i = 0; s[i]; i++) {
        if (isdigit(s[i])) {
            digit = s[i] - '0';
            if (digit > max) {
                secondMax = max;
                max = digit;
            } else if (digit < max && digit > secondMax) {
                secondMax = s[i] - '0';
            }
        }
    }
    return secondMax;
}