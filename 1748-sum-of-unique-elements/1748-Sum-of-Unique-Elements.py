class Solution:
    def sumOfUnique(self, nums: list[int]) -> int:
        table = {}
        for num in nums:
            if num not in table:
                table[num] = 0
            table[num] += 1
        _sum = 0
        for num in nums:
            if table[num] == 1:
                _sum += num
        return _sum