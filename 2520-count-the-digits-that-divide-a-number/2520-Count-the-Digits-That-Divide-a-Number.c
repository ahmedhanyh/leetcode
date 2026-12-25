int countDigits(int num) {
    int count = 0, digits = num;
    while (digits) {
        if (num % (digits % 10) == 0)
            count++;
        digits /= 10;
    }
    return count;
}