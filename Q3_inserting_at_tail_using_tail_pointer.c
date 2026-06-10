
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void InsertTail(struct node *Head, int ndata, struct node *tail);
void Display(struct node *Head);

int main() {
   
   struct node *tail = NULL;
   
   struct node *p = (struct node*) malloc (sizeof(struct node));
   p->data = 40;
   tail = p;
   
   struct node *q = (struct node*) malloc (sizeof(struct node));
   q->data = 20;
   tail = q;
   p->next = q;
   
   struct node *r = (struct node*) malloc (sizeof(struct node));
   r->data = 10;
   q->next = r;
   tail = tail->next;
   
   struct node *s = (struct node*) malloc (sizeof(struct node));
   s->data = 52;
   r->next = s;
   tail = tail->next;
   s->next = NULL;
   
   struct node *Head = p;
   
   InsertTail(Head, 12, tail);
   Display(Head);
   printf("\n");
   tail = tail->next;
   InsertTail(Head, 42, tail);
   tail = tail->next;
  
   Display(Head);
   
   
   free(p);
   free(q);
   free(r);
   free(s);
  
    return 0;
}


void InsertTail(struct node *Head, int ndata, struct node *tail)
{
    struct node *t = (struct node*) malloc (sizeof(struct node));
    t->data = ndata;
    
    if (Head==NULL)
    {
        tail = Head;
        Head = t;
        t->next = NULL;
    }
    else
    {
        tail->next = t;
        t->next = NULL;
    }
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

