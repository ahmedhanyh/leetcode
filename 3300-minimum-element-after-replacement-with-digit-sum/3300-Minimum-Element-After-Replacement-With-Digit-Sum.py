class Solution:
    def digitsSum(self, n):
        sum = 0
        while n:
            sum += n % 10
            n //= 10
        return sum

    def minElement(self, nums: List[int]) -> int:
        return min(map(self.digitsSum, nums))