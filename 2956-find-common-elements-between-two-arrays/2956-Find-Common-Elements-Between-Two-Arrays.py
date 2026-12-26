class Solution:
    def findIntersectionValues(self, nums1: List[int], nums2: List[int]) -> List[int]:
        nums1Table, nums2Table = {}, {}
        
        for num in nums1:
            nums1Table[num] = True
        
        for num in nums2:
            nums2Table[num] = True

        answer = [0, 0]
        
        for num in nums1:
            if nums2Table.get(num, False):
                answer[0] += 1
        
        for num in nums2:
            if nums1Table.get(num, False):
                answer[1] += 1
        
        return answer