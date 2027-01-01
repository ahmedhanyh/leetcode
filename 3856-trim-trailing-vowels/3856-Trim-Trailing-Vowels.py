class Solution:
    def trimTrailingVowels(self, s: str) -> str:
        length = len(s)
        for i in range(length - 1, -1, -1):
            if s[i] not in "aeiou":
                break
            length -= 1
        return s[:length]