/*******************************************************************************************************************************************************************
*Title			: Subtraction
*Description		: This function performs subtraction of two given large numbers and store the result in the resultant list.
*Prototype		: int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR);
*Input Parameters	: head1: Pointer to the first node of the first double linked list.
			: tail1: Pointer to the last node of the first double linked list.
			: head2: Pointer to the first node of the second double linked list.
			: tail2: Pointer to the last node of the second double linked list.
			: headR: Pointer to the first node of the resultant double linked list.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "apc.h"

int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
	int borrow = 0,data =0;
	Dlist *temp1=*tail1,*temp2=*tail2;
	*headR = NULL;
	*tailR = NULL;
	while(temp1 || temp2)
	{
		if(temp1 && temp2)
		{
			int digit1 = temp1->data;
			int digit2 = temp2->data;	
			
			digit1 -= borrow;
			if(digit1 < digit2)
			{
				digit1 += 10;
				borrow = 1;
			}
			else
			{
				borrow = 0;
			}

			data = digit1 - digit2;

			
			temp1 = temp1->prev;
			temp2 = temp2->prev;
		}
		else if(temp1)
		{
			data = temp1->data - borrow;
			
				
			if (data < 0)
			{
				data += 10;
				borrow = 1;
			}
			else
			{
				borrow = 0;
			}

			temp1 = temp1->prev;
		}
		else if(temp2)
		{
			data = temp2->data - borrow;
			borrow = 0;
			temp2 = temp2->prev;
		}
		if(insert_at_first(headR,tailR,data)== FAILURE)
		{
			return FAILURE;
		}
		
	}
	Dlist *tempR = *headR;
	while(tempR && tempR->next && tempR->data == 0)
	{
		*headR = tempR->next;
		(*headR)->prev = NULL;
		free(tempR);
		tempR = *headR;
	}

	return SUCCESS;

}
