class Solution:
    def secondHighest(self, s: str) -> int:
        _max, secondMax = -1, -1
        for c in s:
            if c.isdigit():
                digit = int(c)
                if digit > _max:
                    secondMax = _max
                    _max = digit
                elif digit < _max and digit > secondMax:
                    secondMax = digit
        return secondMax
