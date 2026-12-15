char* clearDigits(char* s) {
    char *result = calloc(101, sizeof(char));
    int top = -1;
    while (*s) {
        if (isdigit(*s)) result[top--] = '\0';
        else result[++top] = *s;
        s++;
    }
    return result;
}