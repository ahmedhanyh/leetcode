class Solution:
    def largestAltitude(self, gain: list[int]) -> int:
        altitude, maxAltitude = 0, 0
        for netGain in gain:
            altitude += netGain
            maxAltitude = max(altitude, maxAltitude)
        return maxAltitude