
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
 
void Display(struct node *Head);
void DeleteAtFromLast(struct node *Head, int index_from_last);

int main() {
   
   struct node *p = (struct node*) malloc (sizeof(struct node));
   p->data = 70;
   
   struct node *m = (struct node*) malloc (sizeof(struct node));
   m->data = 40;
   p->next = m;
   
   struct node *q = (struct node*) malloc (sizeof(struct node));
   q->data = 20;
   m->next = q;
   
   struct node *r = (struct node*) malloc (sizeof(struct node));
   r->data = 10;
   q->next = r;
   
   struct node *s = (struct node*) malloc (sizeof(struct node));
   s->data = 52;
   r->next = s;
   s->next = NULL;
   
   struct node *Head = p;

   Display(Head);
   DeleteAtFromLast(Head, 3);
   Display(Head);
   
   free(p);
   free(q);
   free(r);
   free(s);
  
    return 0;
}

void DeleteAtFromLast(struct node *Head, int index_from_last)
{
    int flag = 0;
    if (Head == NULL)
    {
        printf("Your linked list is empty!\n");
    }
    else
    {
        struct node *po = Head;
        struct node *po2 = Head;
        int count = 0;
        while (po2->next !=NULL && count != index_from_last)
        {
            po2 = po2->next;
            count++;
        }
        while (po2->next !=NULL )
        {
            po = po->next;
            po2 = po2->next;
            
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

