char* reversePrefix(char* word, char ch) {
    char *start, *end, tmp;
    start = end = word;
    while (*end && *end != ch) end++;
    while (*end && start < end) {
        tmp = *start;
        *start = *end;
        *end = tmp;
        start++, end--;
    }
    return word;
}