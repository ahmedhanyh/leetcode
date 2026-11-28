bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i'
        || c == 'o' || c == 'u';
}

int maxFreqSum(char* s) {
    int maxVowel = 0, maxConsonant = 0;
    int frequencies[26] = { 0 };
    while (*s) frequencies[*s++ - 'a']++;
    for (int i = 0; i < 26; i++) {
        if (isVowel('a' + i) && frequencies[i] > maxVowel)
            maxVowel = frequencies[i];
        else if (!isVowel('a' + i) && frequencies[i] > maxConsonant)
            maxConsonant = frequencies[i];
    }
    return maxVowel + maxConsonant;
}