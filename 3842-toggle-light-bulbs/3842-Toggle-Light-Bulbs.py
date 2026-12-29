class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        table = [0] * 101
        for bulb in bulbs:
            table[bulb] = not table[bulb]
        result = []
        for bulb in range(1, 101):
            if table[bulb]:
                result.append(bulb)
        return result