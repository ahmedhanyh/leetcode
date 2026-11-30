int smallestEvenMultiple(int n) {
    int multiple = n;
    while (multiple % 2 || multiple % n) multiple++;
    return multiple;
}