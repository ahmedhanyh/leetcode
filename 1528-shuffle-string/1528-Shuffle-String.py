class Solution:
    def restoreString(self, s: str, indices: list[int]) -> str:
        shuffled = [0 for i in range(len(indices))]
        for i in range(len(indices)):
            shuffled[indices[i]] = s[i]
        return "".join(shuffled)