int percentageLetter(char* s, char letter) {
    int letterCount = 0, length = 0;
    while (*s) {
        if (*s == letter) letterCount++;
        length++;
        s++;
    }
    return (letterCount / (double) length) * 100;
}