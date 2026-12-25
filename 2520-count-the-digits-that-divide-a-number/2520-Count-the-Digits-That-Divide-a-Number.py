class Solution:
    def countDigits(self, num: int) -> int:
        count, digits = 0, num
        while digits:
            if num % (digits % 10) == 0:
                count += 1
            digits //= 10
        return count
