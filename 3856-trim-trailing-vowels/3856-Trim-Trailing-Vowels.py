bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

char* trimTrailingVowels(char* s) {
    int i = strlen(s) - 1;
    while (i >= 0 && isVowel(s[i])) i--;
    s[i + 1] = '\0';
    return s;
}