class Solution:
    def wordWeight(self, word: str, weights: list[int]) -> int:
        weight = 0
        for letter in word:
            weight += weights[ord(letter) - ord('a')]
        return weight

    def mapWordWeights(self, words: list[str], weights: list[int]) -> str:
        return "".join(chr(ord('z') - self.wordWeight(word, weights) % 26) for word in words)