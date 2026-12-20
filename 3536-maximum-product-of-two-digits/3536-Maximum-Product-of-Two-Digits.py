class Solution:
    def maxProduct(self, n: int) -> int:
        max, secondMax = 0, 0
        while n:
            digit = n % 10
            if digit > max:
                secondMax = max
                max = digit
            elif digit > secondMax:
                secondMax = digit
            n //= 10
        return max * secondMax