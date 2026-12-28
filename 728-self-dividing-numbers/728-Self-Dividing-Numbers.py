class Solution:
    def isSelfDividing(self, n):
        m = n
        while m:
            if m % 10 == 0 or n % (m % 10):
                return False
            m //= 10
        return True

    def selfDividingNumbers(self, left: int, right: int) -> list[int]:
        result = []
        for n in range(left, right + 1):
            if self.isSelfDividing(n):
                result.append(n)
        return result
