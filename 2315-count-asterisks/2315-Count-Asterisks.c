int countAsterisks(char* s) {
    bool insideGroup = false;
    int count = 0;
    while (*s) {
        if (*s == '|') insideGroup = !insideGroup;
        if (!insideGroup && *s == '*')
            count++;
        s++;
    }
    return count;
}