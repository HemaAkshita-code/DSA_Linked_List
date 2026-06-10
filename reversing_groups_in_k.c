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
   
   int i, k = 3;
   
   struct node *e = (struct node*) malloc (sizeof(struct node));
   e->data = 40;
   
   struct node *f = (struct node*) malloc (sizeof(struct node));
   f->data = 20;
   e->next = f;
   
   struct node *g = (struct node*) malloc (sizeof(struct node));
   g->data = 10;
   f->next = g;
   
   struct node *h = (struct node*) malloc (sizeof(struct node));
   h->data = 52;
   g->next = h;
   h->next = NULL;
   
   struct node *Head = e;
   
  struct node *Head = e;

struct node *p = NULL;   
struct node *s = Head;   
struct node *t = NULL;
struct node *u = NULL;
struct node *y = NULL;   

int flag = 1;

while (s != NULL)
{
    y = s;
    int count = 0;

    while (y != NULL && count < k)
    {
        y = y->next;
        count++;
    }

    if (count < k)
    {
        if (p != NULL)
            p->next = s;
        break;
    }

    u = NULL;
    struct node *block_tail = s;

    for (int i = 0; i < k; i++)
    {
        t = s;
        s = s->next;
        t->next = u;
        u = t;
    }

    if (flag)
    {
        Head = u;    
        flag = 0;
    }
    else
    {
        p->next = u;  
    }

    p = block_tail;
}

Display(Head);

  
   Display(Head);
   
   
   free(e);
   free(f);
   free(g);
   free(h);
  
    return 0;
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

