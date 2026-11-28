#include <stdlib.h>

typedef struct MyLinkedList {
    int val;
    struct MyLinkedList* next;
} MyLinkedList;


MyLinkedList* myLinkedListCreate() {
    MyLinkedList* newnode = malloc(sizeof(MyLinkedList));

    if(newnode == NULL){
        return NULL;
    }

    newnode->val = 0;
    newnode->next = NULL;

    return newnode;
}

int myLinkedListGet(MyLinkedList* obj, int index) {
    if(index < 0){
        return -1;
    }

    MyLinkedList* temp = obj->next;

    for(int i = 0; i < index && temp != NULL; i++){
        temp = temp->next;
    }

    if(temp == NULL){
        return -1;
    }

    return temp->val;
}

void myLinkedListAddAtHead(MyLinkedList* obj, int val) {
    MyLinkedList* newhead = myLinkedListCreate();
    if(newhead == NULL) return;

    newhead->next = obj->next;
    obj->next = newhead;
    newhead->val = val;
}

void myLinkedListAddAtTail(MyLinkedList* obj, int val) {
    MyLinkedList* temp = obj;

    while(temp->next != NULL){
        temp = temp->next;
    }

    MyLinkedList* newnode = myLinkedListCreate();
    if(newnode == NULL) return;

    newnode->val = val;
    temp->next = newnode;
}

void myLinkedListAddAtIndex(MyLinkedList* obj, int index, int val) {
    if(index < 0){
        return;
    }

    MyLinkedList* temp = obj;

    for(int i = 0; i < index && temp != NULL; i++){
        temp = temp->next;
    }

    if(temp == NULL){
        return;
    }

    MyLinkedList* newnode = myLinkedListCreate();
    if(newnode == NULL) return;

    MyLinkedList* temp1 = temp->next;

    temp->next = newnode;
    newnode->next = temp1;
    newnode->val = val;
}

void myLinkedListDeleteAtIndex(MyLinkedList* obj, int index) {
    if(index < 0){
        return;
    }

    MyLinkedList* temp = obj;

    for(int i = 0; i < index && temp->next != NULL; i++){
        temp = temp->next;
    }

    if(temp->next == NULL){
        return;
    }

    MyLinkedList* temp1 = temp->next;
    temp->next = temp1->next;
    free(temp1);
}

void myLinkedListFree(MyLinkedList* obj) {
    MyLinkedList* temp = obj;

    while(temp != NULL) {
        MyLinkedList* temp1 = temp;
        temp = temp->next;
        free(temp1);
    }
}