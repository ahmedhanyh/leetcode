class Solution:
    def differenceOfSum(self, nums: list[int]) -> int:
        return abs(sum(nums) - sum(map(lambda num: sum(int(d) for d in str(num)), nums)))