from math import floor, log10

class Solution:
    def findNumbers(self, nums: list[int]) -> int:
        return len([num for num in nums if floor((log10(num) + 1)) % 2 == 0])