
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void Display(struct node *Head);
void ReverseInGroup(struct node *Head, int grp_size);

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
   
    Display(Head);
    ReverseInGroup(Head, 3);
    Display(Head);

    return 0;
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

void ReverseInGroup(struct node *Head, int grp_size)
{
    struct node *q = NULL;
    struct node *p = NULL;
    struct node *s = Head;
    struct node *f = p;
    struct node *g = s->next->next;
    
    int k;
    while ( g != NULL)
    {
        f = s;
        for (k = 0; k < grp_size && (g->next!=NULL); k++)  
        {
            p = s;
            s = s->next;
            p->next = q;
            q = p;
            g = g->next;
        }
        f->next = g;
        
        
    }
}


