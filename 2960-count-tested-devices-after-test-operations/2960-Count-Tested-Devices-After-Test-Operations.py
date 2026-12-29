class Solution:
    def countTestedDevices(self, batteryPercentages: List[int]) -> int:
        count = 0
        for percentage in batteryPercentages:
            if percentage > count:
                count += 1
        return count