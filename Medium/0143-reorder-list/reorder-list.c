
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;
    struct ListNode* next = NULL;

    while(curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

void reorderList(struct ListNode* head) {
    if(head == NULL || head->next == NULL)
        return;

    struct ListNode* slow = head;
    struct ListNode* fast = head;

    while(fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    struct ListNode* temp2 = reverseList(slow->next);
    slow->next = NULL;

    struct ListNode* temp1 = head;

    while(temp2 != NULL) {
        struct ListNode* next1 = temp1->next;
        struct ListNode* next2 = temp2->next;

        temp1->next = temp2;
        temp2->next = next1;

        temp1 = next1;
        temp2 = next2;
    }
}
