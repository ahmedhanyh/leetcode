class Solution:
    def getSneakyNumbers(self, nums: List[int]) -> List[int]:
        return list(set(num for num in nums if nums.count(num) == 2))