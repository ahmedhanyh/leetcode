char* reversePrefix(char* word, char ch) {
    char *start = word, *end = strchr(word, ch);
    char tmp;
    while (start < end) {
        tmp = *start;
        *start = *end;
        *end = tmp;
        start++, end--;
    }
    return word;
}