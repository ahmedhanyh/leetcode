class Solution:
    def maxArea(self, height: list[int]) -> int:
        currentMax = 0
        l = 0
        r = len(height) - 1
        while l < r:
            area = (r - l) * min(height[l], height[r])
            if area > currentMax:
                currentMax = area
            if height[l] < height[r]:
                l += 1
            else:
                r -= 1
        return currentMax