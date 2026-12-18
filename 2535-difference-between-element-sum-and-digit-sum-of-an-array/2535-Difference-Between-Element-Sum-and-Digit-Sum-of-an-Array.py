class Solution:
    def sumOfDigits(self, num: int) -> int:
        _sum = 0
        while num:
            _sum += num % 10
            num //= 10
        return _sum

    def differenceOfSum(self, nums: list[int]) -> int:
        return abs(sum(nums) - sum(map(self.sumOfDigits, nums)))