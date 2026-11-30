/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
int gcd(int m, int n) {
    // int small = m < n ? m : n;
    // for (int d = small; d >= 1; d--) {
    //     if (m % d == 0 && n % d == 0)
    //         return d;
    // }
    // return 0;
    if (n == 0) return m;
    else return gcd(n, m % n);
}

struct ListNode* insertGreatestCommonDivisors(struct ListNode* head) {
    int val1, val2;
    struct ListNode *node = head;
    while (node->next) {
        val1 = node->val;
        val2 = node->next->val;
        struct ListNode *newNode = malloc(sizeof(struct ListNode));
        newNode->val = gcd(val1, val2);
        newNode->next = node->next;
        node->next = newNode;
        node = newNode->next;
    }
    return head;
}