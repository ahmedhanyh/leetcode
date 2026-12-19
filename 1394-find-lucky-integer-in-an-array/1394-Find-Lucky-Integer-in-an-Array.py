class Solution:
    def findLucky(self, arr: list[int]) -> int:
        numToFreq = {}
        for num in arr:
            if num not in numToFreq:
                numToFreq[num] = 0
            numToFreq[num] += 1
        maxLucky = -1
        for num in numToFreq:
            if num == numToFreq[num] and num > maxLucky:
                maxLucky = num
        return maxLucky