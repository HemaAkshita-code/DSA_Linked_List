
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};


struct node* InsertFront(struct node *Head, int ndata);
struct node* undo(struct node *Head);
void Display(struct node *Head);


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
   
   Head = InsertFront(Head, 23);
   Head = InsertFront(Head, 37);  
   Head = undo(Head);
   Display(Head);
   
   
   free(p);
   free(q);
   free(r);
   free(s);
  
    return 0;
}

struct node* undo(struct node *Head)
{
    struct node *p = Head;
    struct node *q = p;
    q = p->next;
    Head = q;
    //free(p);
} 

struct node* InsertFront(struct node *Head, int ndata)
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


void Display(struct node *Head)
{
    struct node *po = Head;
   while (po != NULL)
    {
        printf("%d\t", po->data);
        po = po->next;
    }
}
