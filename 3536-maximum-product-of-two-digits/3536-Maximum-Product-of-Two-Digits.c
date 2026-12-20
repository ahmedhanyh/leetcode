#define MAX_DIGITS 10

int maxProduct(int n) {
    int currentDigit, max = 0, secondMax = 0;
    while (n) {
        currentDigit = n % 10;
        if (currentDigit > max) {
            secondMax = max;
            max = currentDigit;
        } else if (currentDigit > secondMax) {
            secondMax = currentDigit;
        }
        n /= 10;
    }
    return max * secondMax;
}