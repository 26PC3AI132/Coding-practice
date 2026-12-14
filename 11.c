
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* reverseKGroup(struct ListNode* head, int k) {
    struct ListNode dummy;
    dummy.next = head;

    struct ListNode *groupPrev = &dummy;

    while (1) {
        struct ListNode *kth = groupPrev;

        // Check whether k nodes are available
        for (int i = 0; i < k && kth != NULL; i++) {
            kth = kth->next;
        }

        if (kth == NULL) {
            break;
        }

        struct ListNode *groupNext = kth->next;

        // Reverse k nodes
        struct ListNode *prev = groupNext;
        struct ListNode *curr = groupPrev->next;

        while (curr != groupNext) {
            struct ListNode *temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }

        struct ListNode *temp = groupPrev->next;
        groupPrev->next = kth;
        groupPrev = temp;
    }

    return dummy.next;
}
