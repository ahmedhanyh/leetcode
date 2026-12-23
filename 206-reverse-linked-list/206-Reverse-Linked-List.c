/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
typedef struct ListNode Node;

struct ListNode* reverseList(struct ListNode* head) {
    int stack[5000] = { 0 }, top = -1;
    Node *node = head;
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