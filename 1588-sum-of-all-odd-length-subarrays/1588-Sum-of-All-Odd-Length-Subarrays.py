class Solution:
    def sumOddLengthSubarrays(self, arr: list[int]) -> int:
        _sum = 0
        length, subarrayLength = len(arr), 1
        while subarrayLength <= length:
            for i in range(length - subarrayLength + 1):
                _sum += sum(arr[i:i + subarrayLength])
            subarrayLength += 2
        return _sum