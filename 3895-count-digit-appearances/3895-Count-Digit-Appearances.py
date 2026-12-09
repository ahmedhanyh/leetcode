class Solution:
    def countDigitOccurrences(self, nums: list[int], digit: int) -> int:
        return sum(str(num).count(f"{digit}") for num in nums)