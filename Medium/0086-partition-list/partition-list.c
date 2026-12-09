struct ListNode* partition(struct ListNode* head, int x) {
    struct ListNode* temp = head;

    struct ListNode* temp1 = NULL;
    struct ListNode* shead = NULL;

    struct ListNode* temp2 = NULL;
    struct ListNode* lhead = NULL;

    while(temp != NULL) {
        struct ListNode* next = temp->next;

        if(temp->val < x) {
            if(temp1 == NULL) {
                temp1 = temp;
                shead = temp1;
            }
            else {
                temp1->next = temp;
                temp1 = temp;
            }
        }
        else {
            if(temp2 == NULL) {
                temp2 = temp;
                lhead = temp2;
            }
            else {
                temp2->next = temp;
                temp2 = temp;
            }
        }

        temp = next;
    }

    if(temp1 == NULL)
        return lhead;

    temp1->next = lhead;

    if(temp2 != NULL)
        temp2->next = NULL;

    return shead;
}