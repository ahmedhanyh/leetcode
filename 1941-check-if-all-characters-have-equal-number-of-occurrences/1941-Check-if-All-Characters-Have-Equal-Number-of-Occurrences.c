bool areOccurrencesEqual(char* s) {
    int frequency[26] = { 0 };
    while (*s) {
        frequency[*s - 'a']++;
        s++;
    }
    int lastFrequency = 0;
    for (int i = 0; i < 26; i++) {
        if (frequency[i]) {
            if (!lastFrequency)
                lastFrequency = frequency[i];
            else if (frequency[i] != lastFrequency)
                return false;
        }
    }
    return true;
}