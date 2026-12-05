class Solution:
    def gcdOfOddEvenSums(self, n: int) -> int:
        return math.gcd(sum(num for num in range(1, n * 2, 2)), sum(num for num in range(2, n * 2, 2)))
