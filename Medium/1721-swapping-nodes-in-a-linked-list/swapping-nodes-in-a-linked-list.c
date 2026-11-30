/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapNodes(struct ListNode* head, int k) {
    struct ListNode* temp = head;
    int n = 0;
    while(temp != NULL){
        temp = temp->next;
        n++;
    }
    struct ListNode* temp2 = head;
    int n1 = k;
    while(n1>1){
        temp2 = temp2->next;
        n1--;
    }
    struct ListNode* temp3 = head;
    int n2 = n-k;
    while(n2 > 0){
        temp3 = temp3->next;
        n2--;
    }
    int temp4 = temp2->val;
    temp2->val = temp3->val;
    temp3->val = temp4;
    return head;
}