#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct ListState {
    struct Node* head;
    struct Node* tail;
    struct ListState* prev;
};

struct Node* ReverseGroup(struct Node* group_start, int k) {
    struct Node* prev = NULL;
    struct Node* curr = group_start;
    struct Node* next;
    
    for (int i = 0; i < k && curr != NULL; i++) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    
    
    group_start->next = curr;  
    return prev;
}

void ReverseGroups(struct ListState* state, int k) {
    if (state->head == NULL || k <= 1) return;
    
    struct Node* curr = state->head;
    struct Node* prev_group_end = NULL;
    struct Node* group_start;
    
    while (curr != NULL) {
        
        group_start = curr;
        int count = 0;
        struct Node* temp = curr;
        while (temp != NULL && count < k) {
            temp = temp->next;
            count++;
        }
        
        if (count < k) break;  
        
    
        struct Node* new_group_head = ReverseGroup(group_start, k);
        
        if (prev_group_end != NULL) {
            prev_group_end->next = new_group_head;
        } else {
            state->head = new_group_head;
        }
        
       
        prev_group_end = group_start;
        curr = group_start->next;
    }
    
  
    struct Node* temp = state->head;
    while (temp != NULL && temp->next != NULL) {
        temp = temp->next;
    }
    state->tail = temp;
}

void Undo(struct ListState* state) {
    if (state->prev != NULL) {
        state->head = state->prev->head;
        state->tail = state->prev->tail;
    }
}

void PrintList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d", temp->data);
        if (temp->next != NULL) printf(" → ");
        temp = temp->next;
    }
    printf("\n");
}

int main() {
   
    struct ListState* base = (struct ListState*)malloc(sizeof(struct ListState));
    base->head = NULL;
    base->tail = NULL;
    base->prev = NULL;
    
    InsertEnd(base, 1);
    InsertEnd(base, 2);
    InsertEnd(base, 3);
    InsertEnd(base, 4);
    InsertEnd(base, 5);
    InsertEnd(base, 6);
    InsertEnd(base, 7);
    InsertEnd(base, 8);
    
    struct ListState* s1 = (struct ListState*)malloc(sizeof(struct ListState));
    s1->head = base->head;
    s1->tail = base->tail;
    s1->prev = base;
    
    printf("Input: ");
    PrintList(s1->head);
    
    ReverseGroups(s1, 3);
    
    printf("Output: ");
    PrintList(s1->head);  
    
    return 0;
}


void InsertEnd(struct ListState* state, int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->next = NULL;
    
    if (state->head == NULL) {
        state->head = new_node;
        state->tail = new_node;
    } else {
        state->tail->next = new_node;
        state->tail = new_node;
    }
}