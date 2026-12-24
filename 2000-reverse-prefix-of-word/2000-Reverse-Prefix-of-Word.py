class Solution:
    def reversePrefix(self, word: str, ch: str) -> str:
        chIndex = word.find(ch)
        return word if chIndex == -1 else word[0:chIndex + 1][::-1] + word[chIndex + 1:]
