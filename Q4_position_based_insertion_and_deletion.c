
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void InsertAt(struct node *Head, int index, int value);
void Display(struct node *Head);
void DeleteAt(struct node *Head, int index);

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
   
   InsertAt(Head,2, 15);
   Display(Head);
   
   DeleteAt(Head, 3);
   Display(Head);
   
   free(p);
   free(q);
   free(r);
   free(s);
  
    return 0;
}


void InsertAt(struct node *Head, int index, int value)
{
    if (Head == NULL)
    {
        printf("Your linked list is empty!\n");
    }
    else
    {
        struct node *t = (struct node*) malloc (sizeof(struct node));
        t->data = value;
        
        struct node *po = Head;
        int count = 0;
        while (po !=NULL && count!=index-1)
        {
            po = po->next;
            count++;
        }
        t->next = po->next;
        po->next = t;
    }
    
}

void DeleteAt(struct node *Head, int index)
{
    if (Head == NULL)
    {
        printf("Your linked list is empty!\n");
    }
    else
    {
        struct node *po = Head;
        int count = 0;
        while (po !=NULL && count!=index-1)
        {
            po = po->next;
            count++;
        }
        po->next = po->next->next;
    }
    
}

void Display(struct node *Head)
{
    if (Head == NULL)
    {
        printf("Your linked list is empty!\n");
    }
    else
    {
        struct node *po = Head;
        while (po != NULL)
        {
            printf("%d\t", po->data);
            po = po->next;
        }
        printf("\n");
    }
    
}

