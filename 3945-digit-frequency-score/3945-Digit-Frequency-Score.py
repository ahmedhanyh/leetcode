class Solution:
    def digitFrequencyScore(self, n: int) -> int:
        return sum(int(d) * str(n).count(d) for d in set(str(n)))