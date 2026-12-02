class Solution:
    def alternatingSum(self, nums: List[int]) -> int:
        _sum = 0
        for i in range(len(nums)):
            _sum += nums[i] * ((-1) ** i)
        return _sum
        # return sum(nums[i] * ((-1) ** i) for i in range(len(nums)))