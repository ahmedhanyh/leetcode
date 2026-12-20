class Solution:
    def countOppositeParity(self, nums: list[int]) -> list[int]:
        n = len(nums)
        answer = [0] * n
        even = odd = 0
        for i in range(n - 1, -1, -1):
            if nums[i] % 2:
                odd += 1
                answer[i] = even
            else:
                even += 1
                answer[i] = odd
        return answer