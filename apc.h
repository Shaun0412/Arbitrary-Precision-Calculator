#ifndef APC_H
#define APC_H
#define SUCCESS 0
#define FAILURE -1


#define MAX_SIZE 256
#include <stdio.h>
#include <stdlib.h>
typedef int data_t;
typedef struct node
{
	struct node *prev;
	data_t data;
	struct node *next;
}Dlist;


typedef enum
{
	LIST1=-1,
	EQUAL,
	LIST2
}list_comparison;

/* Include the prototypes here */
int list_compare(Dlist *head1, Dlist* head2);
int insert_at_first(Dlist **head, Dlist **tail, int data);
int insert_at_last(Dlist** head, Dlist** tail, int data);
int print_list(Dlist *head);
void delete_list(Dlist **head,Dlist **tail);


int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist ** tailR);
int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tail);
int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR);
int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR);

#endif
