class Solution:
    def secondHighest(self, s: str) -> int:
        sorted_digits = sorted(set([c for c in s if c.isdigit()]))
        return -1 if len(sorted_digits) < 2 else int(sorted_digits[-2])