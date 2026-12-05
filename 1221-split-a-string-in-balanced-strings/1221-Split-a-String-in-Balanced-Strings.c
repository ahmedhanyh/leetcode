int balancedStringSplit(char* s) {
    int count = 0, countMax = 0;
    while (*s) {
        if (*s++ == 'L') count++;
        else             count--;
        if (!count) {
            countMax++;
            count = 0;
        }
    }
    return countMax;
}