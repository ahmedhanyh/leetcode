class Solution:
    def alternatingSum(self, nums: List[int]) -> int:
        return sum([nums[i] * ((-1) ** i) for i in range(len(nums))])