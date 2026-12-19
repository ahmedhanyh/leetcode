int percentageLetter(char* s, char letter) {
    int letterCount = 0, length = 0;
    for (; *s; s++) {
        if (*s == letter) letterCount++;
        length++;
    }
    return letterCount * 100 / length;
}