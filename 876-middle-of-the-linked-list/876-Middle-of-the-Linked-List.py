# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def middleNode(self, head: ListNode | None) -> ListNode | None:
        length = 0
        node = head
        while node:
            length += 1
            node = node.next
        length //= 2
        while length:
            head = head.next
            length -= 1
        return head