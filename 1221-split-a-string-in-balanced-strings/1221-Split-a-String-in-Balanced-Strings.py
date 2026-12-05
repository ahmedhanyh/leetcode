class Solution:
    def balancedStringSplit(self, s: str) -> int:
        count, countMax = 0, 0
        for c in s:
            count += 1 if c == 'L' else -1
            if not count:
                countMax += 1
        return countMax