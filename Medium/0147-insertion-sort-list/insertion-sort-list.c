/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* insertionSortList(struct ListNode* head) {
    struct ListNode dummy;
    dummy.val = 0;
    dummy.next = NULL;

    struct ListNode* temp = head;

    while(temp != NULL){
        struct ListNode* next = temp->next;
        struct ListNode* pos = &dummy;
        while(pos->next != NULL && pos->next->val < temp->val){
            pos = pos->next;
        }
        temp->next = pos->next;
        pos->next = temp;
        temp = next;
    }
    return dummy.next;
}