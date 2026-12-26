class Solution:
    def maxProductDifference(self, nums: List[int]) -> int:
        smallest = secondSmallest = 10000
        largest = secondLargest = 0
        
        for num in nums:
            if num < smallest:
                secondSmallest = smallest
                smallest = num
            elif num < secondSmallest:
                secondSmallest = num
            
            if num > largest:
                secondLargest = largest
                largest = num
            elif num > secondLargest:
                secondLargest = num
        
        return (largest * secondLargest) - (smallest * secondSmallest)