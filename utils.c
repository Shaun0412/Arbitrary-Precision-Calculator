#include "apc.h"

int insert_at_last(Dlist** head, Dlist** tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));
    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        return FAILURE;
    }
    new->data = data;
    if((*head) == NULL)
    {
        *head = new;
        new->prev = new->next = NULL;
        *tail = new;
    }
    else
    {
        new->prev = *tail;
        (*tail)->next = new;
        *tail = new;
        new->next = NULL; 
    }
    return SUCCESS;
}

int insert_at_first(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));
    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        return FAILURE;
    }
    new->data = data;
    new->prev = new->next = NULL;
    if((*head) == NULL)
    {
        *head = new;
        *tail = new;
    }
    else
    {
        new->next = *head;
        (*head)->prev = new;
        *head = new;

    }
    return SUCCESS; 

}
int print_list(Dlist *head)
{
    if(head == NULL)
    {
        printf("List empty\n");
        return 0;
    }
    while(head)
    {
        printf("%d",head->data);
        head = head->next;
    }
    return SUCCESS;
}

void delete_list(Dlist **head,Dlist **tail)
{
    Dlist *temp = *head,*prev;
    while(temp )
    {
        prev = temp;
        temp = temp->next;
        free(prev);
    }
    *head = NULL;
    *tail = NULL;
    return;
}


int list_compare(Dlist *head1, Dlist* head2)
{
    Dlist* temp1=head1,*temp2=head2;
    int no_nodes1 = 0, no_nodes2 = 0;
    while(temp1)
    {
        no_nodes1++;
        temp1=temp1->next;
    }
    while(temp2)
    {
        no_nodes2++;
        temp2 = temp2->next;

    }
    if (no_nodes1 > no_nodes2)
        return LIST1;//first operand is larger

    
    else if (no_nodes1 < no_nodes2)
        return LIST2;//second is larger
    
    else // if both have same number of nodes
    {
        temp1 = head1;
        temp2 = head2;
        while(temp1)
        {
            if(temp1->data > temp2->data)
            {
                return LIST1; // first operand is bigger;
            }
            else if(temp1->data < temp2->data)
            {
                return LIST2; //second operand is bigger
            }
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return EQUAL;// returns -1 when they are equal.
    }
}