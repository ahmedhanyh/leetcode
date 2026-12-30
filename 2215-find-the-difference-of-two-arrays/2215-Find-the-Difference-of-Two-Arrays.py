class Solution:
    def findDifference(self, nums1: list[int], nums2: list[int]) -> list[list[int]]:
        a, b = set(nums1), set(nums2)
        return [list(a - b), list(b - a)]