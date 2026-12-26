int canBeTypedWords(char* text, char* brokenLetters) {
    char isBroken[26] = { 0 };
    for (int i = 0; brokenLetters[i]; i++)
        isBroken[brokenLetters[i] - 'a'] = 1;
    
    int length = strlen(text);
    int count = 0, foundBroken = false;
    for (int i = 0; i <= length; i++) {
        if (text[i] == ' ' || text[i] == '\0') {
            count += !foundBroken;
            foundBroken = false;
        } else if (isBroken[text[i] - 'a']) {
            foundBroken = true;
            while (text[i + 1] != ' ' && text[i + 1] != '\0')
                i++;
        }
    }
    return count;
}