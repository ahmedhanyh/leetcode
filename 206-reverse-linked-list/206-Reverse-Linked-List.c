/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    int stack[5000] = { 0 }, top = -1;
    struct ListNode *node = head;
    while (node) {
        stack[++top] = node->val;
        node = node->next;
    }
    node = head;
    while (node) {
        node->val = stack[top--];
        node = node->next;
    }
    return head;
}