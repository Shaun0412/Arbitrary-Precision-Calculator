/*******************************************************************************************************************************************************************
*Title			: Division
*Description		: This function performs division of two given large numbers and store the result in the resultant list.
*Prototype		: int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR);
*Input Parameters	: head1: Pointer to the first node of the first double linked list.
			: tail1: Pointer to the last node of the first double linked list.
			: head2: Pointer to the first node of the second double linked list.
			: tail2: Pointer to the last node of the second double linked list.
			: headR: Pointer to the first node of the resultant double linked list.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	//dviding with zero
	if (*head2 == NULL || (*head2)->data == 0 && (*head2)->next == NULL)
        return FAILURE;
	//LONG division method
	Dlist *remainder_head=NULL, *quotient_head=NULL,*quotient_tail=NULL, *current_head=NULL,*current_tail=NULL;

	Dlist *temp = (*head1);
	
	while(temp !=NULL)
	{
		insert_at_last(&current_head,&current_tail,temp->data);
		temp =temp->next;
		
		list_comparison ret = list_compare(current_head,*head2);
		if(ret == LIST1)
		{
			int count = 0;
			(*headR) = current_head;
			*tailR = current_tail;
			while((list_compare((*headR),*head2))!=LIST2)
			{
				current_head = (*headR);
				current_tail = (*tailR);
				subtraction(&current_head,&current_tail,head2,tail2,headR,tailR);
				++count;

			}
			insert_at_last(&quotient_head,&quotient_tail,count);
			
			count = 0;
			delete_list(&current_head,&current_tail);

			
			Dlist *rem = *headR;
			if(rem!=NULL && rem->data != 0)
			{
				while(rem)
				{
					insert_at_last(&current_head,&current_tail,rem->data);
					rem = rem->next;

				}
			}
			delete_list(headR,tailR);

		}
		else if(ret == EQUAL)
		{
			insert_at_last(&quotient_head,&quotient_tail,1);
			
			delete_list(&current_head,&current_tail);
			current_head = NULL;
			current_tail = NULL;
		}
		else if(ret == LIST2)
		{
			if (quotient_head != NULL)               
			{
				insert_at_last(&quotient_head,&quotient_tail,0);
			}
		}

	}
	*headR = quotient_head;
	*tailR = quotient_tail;
	return SUCCESS;
}
