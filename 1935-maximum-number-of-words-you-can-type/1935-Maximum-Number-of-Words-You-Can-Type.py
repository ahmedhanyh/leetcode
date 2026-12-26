class Solution:
    def canBeTypedWords(self, text: str, brokenLetters: str) -> int:
        count = 0
        words = text.split()
        for word in words:
            foundBroken = False
            for letter in word:
                if letter in brokenLetters:
                    foundBroken = True
                    break
            count += 1 if not foundBroken else 0
        return count
            