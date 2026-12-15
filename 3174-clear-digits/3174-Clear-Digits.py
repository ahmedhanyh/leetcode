class Solution:
    def clearDigits(self, s: str) -> str:
        i, length = 0, len(s)
        while i < length:
            if s[i].isdigit():
                s = s[:i - 1] + s[i + 1:]
                i, length = 0, len(s)
            else:
                i += 1
        return s