class Solution:
    def wordWeight(self, word: str, weights: list[int]) -> int:
        weight = 0
        for letter in word:
            weight += weights[ord(letter) - ord('a')]
        return weight

    def mapWordWeights(self, words: list[str], weights: list[int]) -> str:
        resultLetters = []
        for word in words:
            weight = self.wordWeight(word, weights)
            resultLetters.append(chr(ord('z') - (weight % 26)))
        return "".join(resultLetters)
