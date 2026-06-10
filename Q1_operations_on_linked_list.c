
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void InsertTail(struct node *Head, int ndata);
struct node* InsertHead(struct node *Head, int ndata);
void DeleteValue(struct node *Head, int ndata);
void DeleteIndex(struct node *Head, int index);
void Search(struct node *Head, int element);
struct node* Reverse(struct node *Head);
void Display(struct node *Head);
int DetectCycle(struct Node* head) ;


int main() {
   
   struct node *p = (struct node*) malloc (sizeof(struct node));
   p->data = 40;
   
   struct node *q = (struct node*) malloc (sizeof(struct node));
   q->data = 20;
   p->next = q;
   
   struct node *r = (struct node*) malloc (sizeof(struct node));
   r->data = 10;
   q->next = r;
   
   struct node *s = (struct node*) malloc (sizeof(struct node));
   s->data = 52;
   r->next = s;
   s->next = NULL;
   
   struct node *Head = p;
   
   Head = InsertHead(Head, 23);
   InsertTail(Head, 12);
   InsertTail(Head, 42);
   DeleteValue(Head, 20);
   DeleteIndex(Head, 2);
   Search(Head, 12);
   Head = Reverse(Head);
   Display(Head);
   
   
   free(p);
   free(q);
   free(r);
   free(s);
  
    return 0;
}

struct node* InsertHead(struct node *Head, int ndata)
{
    struct node *t = (struct node*) malloc (sizeof(struct node));
    t->data = ndata;
    
    if (Head==NULL)
    {
        Head = t;
        t->next = NULL;
        return Head;
    }
    
    t->next = Head;
    Head = t;
   
    return Head;
}

void InsertTail(struct node *Head, int ndata)
{
    struct node *t = (struct node*) malloc (sizeof(struct node));
    t->data = ndata;
    
    if (Head==NULL)
    {
        Head = t;
        t->next = NULL;
    }
    
    struct node *pointer = Head;
    while (pointer->next != NULL)
    {
        pointer = pointer->next;
    }
    pointer->next = t;
    t->next = NULL;
    
}

void DeleteValue(struct node *Head, int ndata)
{
    if (Head==NULL)
    {
        printf("Your linked list is empty!\n");
    }
    struct node *pointer = Head;
    while (pointer->next != NULL)
    {
        if (pointer->next->data==ndata)
        {
            pointer->next = pointer->next->next;
            break;
        }
        pointer = pointer->next;
    }
}

void DeleteIndex(struct node *Head, int index)
{
    if (Head==NULL)
    {
        printf("Your linked list is empty!\n");
    }
    int count = 0;
    struct node *pointer = Head;
    
    while (count != index-1)
    {
        pointer = pointer->next;
        count++;
    }
    pointer->next = pointer->next->next;
    
}

void Search(struct node *Head, int element)
{
    if (Head==NULL)
    {
        printf("Your linked list is empty!\n");
    }
    int index = 0;
    int flag = 0;
    struct node *pointer = Head;
    
    while (pointer->next != NULL)
    {
        if (pointer->data == element)
        {
            printf("%d element found at index %d\n", element, index);
            flag = 1;
            break;
        }
        pointer = pointer->next;
        index++;
    }
    if (flag == 0)
    {
        printf("The element is not present in the linked list\n");
    }
    
}

struct node* Reverse(struct node *Head)
{
    struct node *q = NULL;
    struct node *s = Head;
    struct node *p = NULL;
    
    while(s != NULL)
    {
        p = s;
        s = s->next;
        p->next = q;
        q = p;
       
    }
    
    Head = p;
    
    return Head;
}

void Display(struct node *Head)
{
    struct node *po = Head;
   while (po != NULL)
    {
        printf("%d\t", po->data);
        po = po->next;
    }
}

int DetectCycle(struct Node* head) 
{
    if (!head || !head->next) return 0;
    struct Node *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return 1;
    }
    return 0;
}