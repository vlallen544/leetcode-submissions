/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNodes(struct ListNode* head) {
    struct ListNode* curr = head;
    struct ListNode* prev = NULL;
    struct ListNode* next = NULL;

    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    head = prev;

    int max = head->val;
    struct ListNode* temp = head;
    prev = NULL;  

    while(temp != NULL){
        if(temp->val < max){
            struct ListNode* del = temp;

            if(prev == NULL){
                head = temp->next;
            }
            else{
                prev->next = temp->next;
            }

            temp = temp->next;
            free(del);
        }
        else{
            if(temp->val > max){
                max = temp->val;
            }

            prev = temp;
            temp = temp->next;
        }
    }

    curr = head;
    prev = NULL;
    next = NULL;

    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}