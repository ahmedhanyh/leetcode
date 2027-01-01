bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

char* trimTrailingVowels(char* s) {
    char *t = s;
    while (*(t + 1)) t++;
    while (t >= s && isVowel(*t)) t--;
    *(t + 1) = '\0';
    return s;
}