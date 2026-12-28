class Solution:
    def selfDividingNumbers(self, left: int, right: int) -> list[int]:
        result = []
        for n in range(left, right + 1):
            selfDividing = True
            m = n
            while m:
                if m % 10 == 0 or n % (m % 10):
                    selfDividing = False
                    break
                m //= 10
            if selfDividing:
                result.append(n)
        return result
