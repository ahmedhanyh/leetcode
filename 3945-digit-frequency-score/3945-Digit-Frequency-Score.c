int digitFrequencyScore(int n) {
    int freq[10] = { 0 };
    while (n) {
        freq[n % 10]++;
        n /= 10;
    }
    int score = 0;
    for (int d = 0; d < 10; d++)
        score += d * freq[d];
    return score;
}