class Solution:
    def sumOfUnique(self, nums: list[int]) -> int:
        table = {}
        for num in nums:
            table[num] = table.get(num, 0) + 1
        return sum(num for num in table if table[num] == 1)