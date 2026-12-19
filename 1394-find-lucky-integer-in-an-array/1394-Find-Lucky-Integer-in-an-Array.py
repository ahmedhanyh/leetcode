class Solution:
    def findLucky(self, arr: list[int]) -> int:
        numToFreq = {}
        for num in arr:
            numToFreq[num] = numToFreq.get(num, 0) + 1
        maxLucky = -1
        for num in numToFreq:
            if num == numToFreq[num] and num > maxLucky:
                maxLucky = num
        return maxLucky