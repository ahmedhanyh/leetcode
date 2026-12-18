/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* middleNode(struct ListNode* head) {
    int length = 0;
    struct ListNode *node = head;
    while (node) {
        length++;
        node = node->next;
    }
    length /= 2;
    while (length) {
        head = head->next;
        length--;
    }
    return head;
}