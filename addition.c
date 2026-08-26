/*******************************************************************************************************************************************************************
*Title			: Addition
*Description		: This function performs addition of two given large numbers and store the result in the resultant list.
*Prototype		: int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR);
*Input Parameters	: head1: Pointer to the first node of the first double linked list.
			: tail1: Pointer to the last node of the first double linked list.
			: head2: Pointer to the first node of the second double linked list.
			: tail2: Pointer to the last node of the second double linked list.
			: headR: Pointer to the first node of the resultant double linked list.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "apc.h"

int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist ** tailR)
{
	/* Definition goes here */
	Dlist *temp1 = *tail1;
	Dlist *temp2 = *tail2;
	int carry = 0,data;
	while(temp1 || temp2)
	{
		if(temp1 && temp2)
		{
			data = temp1->data +temp2->data + carry;	
			temp1 = temp1->prev;
			temp2 = temp2->prev;
		}
		else if(temp1)
		{
			data = temp1->data + carry;	
			temp1 = temp1->prev;
		}
		else if(temp2)
		{
			data = temp2->data + carry;
			temp2 = temp2->prev;
		}

		if(data > 9)
		{
			if((insert_at_first(headR,tailR,data%10))==FAILURE)
				return FAILURE;
			carry = data/10;
		}
		else
		{
			if((insert_at_first(headR,tailR,data))==FAILURE)
				return FAILURE;
			carry = 0;
				
		}
	}
	if(carry)
	{
		if((insert_at_first(headR,tailR,carry))==FAILURE)
			return FAILURE;
	}
	return SUCCESS;

}


