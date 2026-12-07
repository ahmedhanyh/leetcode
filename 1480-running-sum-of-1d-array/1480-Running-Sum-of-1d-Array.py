class Solution:
    def runningSum(self, nums: list[int]) -> list[int]:
        result = [nums[0]]
        for i in range(1, len(nums)):
            result.append(result[-1] + nums[i])
        return result