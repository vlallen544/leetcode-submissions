/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* rotateRight(struct ListNode* head, int k) {
    if(head == NULL || head->next == NULL || k == 0){
        return head;
    }

    int n = 1;
    struct ListNode* temp = head;

    while(temp->next != NULL){
        temp = temp->next;
        n++;
    }

    k = k % n;

    if(k == 0){
        return head;
    }

    struct ListNode* temp1 = head;

    for(int i = 0; i < n-k-1; i++){
        temp1 = temp1->next;
    }

    struct ListNode* temp2 = temp1->next;
    temp1->next = NULL;
    temp->next = head;

    return temp2;
}