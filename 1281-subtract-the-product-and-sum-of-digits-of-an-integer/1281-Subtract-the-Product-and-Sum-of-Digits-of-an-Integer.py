class Solution:
    def subtractProductAndSum(self, n: int) -> int:
        _sum, product = 0, 1
        for d in str(n):
            _sum += int(d)
            product *= int(d)
        return product - _sum
