class Solution:
    def separateDigits(self, nums: list[int]) -> list[int]:
        return [int(digit) for num in nums for digit in str(num)]