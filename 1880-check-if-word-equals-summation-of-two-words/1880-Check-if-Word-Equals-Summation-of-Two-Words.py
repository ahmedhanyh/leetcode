class Solution:
    def numValue(self, word):
        return int("".join([str(ord(c) - ord("a")) for c in word]))

    def isSumEqual(self, firstWord: str, secondWord: str, targetWord: str) -> bool:
        return self.numValue(firstWord) + self.numValue(secondWord) == self.numValue(targetWord)