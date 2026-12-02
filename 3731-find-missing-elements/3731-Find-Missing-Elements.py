class Solution:
    def findMissingElements(self, nums: List[int]) -> List[int]:
        missingElements = []
        for num in range(min(nums), max(nums) + 1):
            if num not in nums:
                missingElements.append(num)
        return missingElements