class Solution:
    def deleteGreatestValue(self, grid: list[list[int]]) -> int:
        answer = 0
        while len(grid[0]) > 0:
            _max, maxRow = 0, 0
            for row in grid:
                maxRow = max(row)
                _max = max(_max, maxRow)
                row.remove(maxRow)
            answer += _max
        return answer