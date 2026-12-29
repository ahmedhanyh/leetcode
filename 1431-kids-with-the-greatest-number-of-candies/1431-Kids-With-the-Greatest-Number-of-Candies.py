class Solution:
    def kidsWithCandies(self, candies: list[int], extraCandies: int) -> list[bool]:
        maxCandies = max(candies)
        return [True if amount + extraCandies >= maxCandies else False for amount in candies]