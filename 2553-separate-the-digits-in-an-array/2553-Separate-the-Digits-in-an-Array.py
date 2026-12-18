class Solution:
    def separateDigits(self, nums: list[int]) -> list[int]:
        answer = []
        for num in nums:
            for d in str(num):
                answer.append(int(d))
        return answer