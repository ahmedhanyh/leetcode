class Solution:
    def differenceOfSum(self, nums: list[int]) -> int:
        digitSum = sum(map(int, "".join(map(str, nums))))
        return abs(sum(nums) - digitSum)