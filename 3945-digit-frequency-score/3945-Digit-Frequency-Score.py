class Solution:
    def digitFrequencyScore(self, n: int) -> int:
        digits = list(map(int, set(str(n))))
        return sum(digit * str(n).count(str(digit)) for digit in digits)