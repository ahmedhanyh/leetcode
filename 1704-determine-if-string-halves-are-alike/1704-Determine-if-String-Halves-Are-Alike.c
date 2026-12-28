bool isVowel(char c) {
    return (
        c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'
    ||  c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
}

bool halvesAreAlike(char* s) {
    int length = strlen(s);
    int vowelsInA = 0, vowelsInB = 0;
    for (int i = 0; i < length / 2; i++) {
        if (isVowel(s[i])) vowelsInA++;
        if (isVowel(s[i + length / 2])) vowelsInB++;
    }
    return vowelsInA == vowelsInB;
}