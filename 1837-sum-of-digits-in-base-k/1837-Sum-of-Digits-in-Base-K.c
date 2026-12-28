class Solution:
    def sumBase(self, n: int, k: int) -> int:
        _sum = 0
        while n:
            _sum += n % k
            n //= k
        return _sum