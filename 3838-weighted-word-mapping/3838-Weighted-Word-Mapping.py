class Solution:
    def mapWordWeights(self, words: list[str], weights: list[int]) -> str:
        resultLetters = []
        for word in words:
            weight = 0
            for letter in word:
                weight += weights[ord(letter) - ord('a')]
            resultLetters.append(chr(ord('z') - (weight % 26)))
        return "".join(resultLetters)