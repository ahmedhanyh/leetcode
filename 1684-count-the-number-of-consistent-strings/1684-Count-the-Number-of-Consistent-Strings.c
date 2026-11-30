int countConsistentStrings(char * allowed, char ** words, int wordsSize){
    int count = 0;
    char allowedTable[26] = { 0 };
    while (*allowed) allowedTable[*(allowed++) - 'a'] = 1;
    for (int c, w = 0; w < wordsSize; w++) {
        for (c = 0; words[w][c]; c++) {
            if (!allowedTable[words[w][c] - 'a'])
                break;
        }
        if (!words[w][c]) count++;
    }
    return count;
}