class Solution:
    def mergeAlternately(self, word1: str, word2: str) -> str:
        result = []
        word1Len, word2Len = len(word1), len(word2)
        length = word1Len if word1Len < word2Len else word2Len
        for i in range(length):
            result.append(word1[i])
            result.append(word2[i])
        result.append(word1[length:])
        result.append(word2[length:])
        return "".join(result)
