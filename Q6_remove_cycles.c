#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *next;
};


struct node *detectCycleAndRemove(struct node *head) ;
struct node* InsertTail(struct node *Head, int ndata);
void Display(struct node *Head);

int main()
{

    int n, x;
        
        printf("Enter the number of elements in linked list - 1 : ");
        scanf("%d", &n);
        
        struct node *Head1 = NULL;
        
        printf("Enter the elements in Linked List :\n");
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &x);
            Head1 = InsertTail(Head1, x);
        }
        
        struct node *p= Head1;
        while(p->next!=NULL)
        {
            p = p->next;
        }
        p->next = Head1->next->next;
        
        Head1 = detectCycleAndRemove(Head1);
        
        Display(Head1);
        
}

struct node *detectCycleAndRemove(struct node *head) 
{
    struct node *fast = head;
    struct node *slow = head;
    int flag = 0;
    if ( fast == NULL)
    {
        return NULL;
    }
    else
    {
        while (fast != slow || flag == 0)
        {
            if (fast->next == NULL || fast->next->next == NULL)
            {
                break;
            }
            flag = 1;
            fast = fast->next->next;
            slow = slow->next;
            
           
        }
    }
    
    if (fast->next == NULL || fast->next->next == NULL)
    {
        return NULL;
    }
    else
    {
        fast = head;
        while(fast->next != slow->next)
        {
            fast = fast ->next;
            slow = slow->next;
        }

    }
    
    slow->next = NULL;
    
    return head;

}

struct node* InsertTail(struct node *Head, int ndata)
{
    struct node *t = (struct node*) malloc (sizeof(struct node));
    t->data = ndata;
    
    if (Head==NULL)
    {
        Head = t;
        t->next = NULL;
        return Head;
    }
    
    struct node *pointer = Head;
    while (pointer->next != NULL)
    {
        pointer = pointer->next;
    }
    pointer->next = t;
    t->next = NULL;
    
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
    printf("\n");
}