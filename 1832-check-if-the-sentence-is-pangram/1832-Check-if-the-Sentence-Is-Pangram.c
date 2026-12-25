bool checkIfPangram(char* sentence) {
    char alphabet[26] = { 0 };
    for (int i = 0; sentence[i]; i++) {
        alphabet[sentence[i] - 'a']++;
    }
    for (int i = 0; i < 26; i++) {
        if (!alphabet[i]) return false;
    }
    return true;
}