class Solution:
    def minMovesToSeat(self, seats: list[int], students: list[int]) -> int:
        length = len(seats)
        seatsSorted, studentsSorted = sorted(seats), sorted(students)
        return sum(abs(seatsSorted[i] - studentsSorted[i]) for i in range(length))