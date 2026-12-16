int countMatches(char*** items, int itemsSize, int* itemsColSize, char* ruleKey, char* ruleValue) {
    int count = 0;
    for (int r = 0; r < itemsSize; r++) {
        if (strcmp(ruleKey, "type") == 0) {
            if (strcmp(ruleValue, items[r][0]) == 0)
                count++;
        } else if (strcmp(ruleKey, "color") == 0) {
            if (strcmp(ruleValue, items[r][1]) == 0)
                count++;
        } else if (strcmp(ruleKey, "name") == 0) {
            if (strcmp(ruleValue, items[r][2]) == 0)
                count++;
        }
    }
    return count;
}