class Solution:
    def alternatingSum(self, nums: List[int]) -> int:
        _sum = 0
        for i in range(0, len(nums), 2):
            _sum += nums[i]
        for i in range(1, len(nums), 2):
            _sum -= nums[i]
        return _sum