class Solution:
    def smallestIndex(self, nums: List[int]) -> int:
        for i in range(len(nums)):
            num = nums[i]
            _sum = 0
            while num:
                _sum += num % 10
                num //= 10
            if i == _sum:
                return i
        return -1