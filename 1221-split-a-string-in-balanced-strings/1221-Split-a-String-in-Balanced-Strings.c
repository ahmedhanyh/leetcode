int balancedStringSplit(char* s) {
    int countL = 0, countR = 0, countMax = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] == 'L') countL++;
        else if (s[i] == 'R') countR++;
        if (countL == countR) {
            countMax++;
            countL = countR = 0;
        }
    }
    return countMax;
}