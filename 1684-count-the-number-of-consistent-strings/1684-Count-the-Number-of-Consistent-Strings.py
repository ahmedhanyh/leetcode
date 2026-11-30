class Solution:
    def countConsistentStrings(self, allowed: str, words: List[str]) -> int:
        count = 0
        for word in words:
            consistent = 1
            for letter in word:
                if letter not in allowed:
                    consistent = 0
                    break
            if consistent:
                count += 1
        return count