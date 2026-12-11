class Solution:
    def countAsterisks(self, s: str) -> int:
        insideGroup = False
        count = 0
        for c in s:
            if c == '|':
                insideGroup = not insideGroup
            if not insideGroup and c == '*':
                count += 1
        return count