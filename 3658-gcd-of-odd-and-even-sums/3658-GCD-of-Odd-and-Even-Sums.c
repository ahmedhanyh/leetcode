int gcd(int m, int n) {
    if (n == 0) return m;
    else return gcd(n, m % n);
}

int gcdOfOddEvenSums(int n) {
    int sumOdd = 0, sumEven = 0;
    for (int num = 1; num < n * 2; num += 2) sumOdd += num;
    for (int num = 2; num < n * 2; num += 2) sumEven += num;
    return gcd(sumOdd, sumEven);
}