/*******************************************************************************************************************************************************************
*Title			: Multiplication
*Description		: This function performs multiplication of two given large numbers and store the result in the resultant list.
*Prototype		: int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR);
*Input Parameters	: head1: Pointer to the first node of the first double linked list.
			: tail1: Pointer to the last node of the first double linked list.
			: head2: Pointer to the first node of the second double linked list.
			: tail2: Pointer to the last node of the second double linked list.
			: headR: Pointer to the first node of the resultant double linked list.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "apc.h"

int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
	int carry = 0,data;
	Dlist *temp1 = *tail1,*temp2 = *tail2;
	Dlist *headR2 = NULL,*tailR2 = NULL;
	Dlist *headR1 = NULL, *tailR1 = NULL;
	int zero_count = 0;
	while(temp2!= NULL)
	{
		for(int i=0;i<zero_count;i++)
		{
			insert_at_last(&headR2,&tailR2,0);
		}
		while(temp1!=NULL)
		{
			
			data = (temp1->data * temp2->data)+carry;
			insert_at_first(&headR2,&tailR2,data%10);
			if(data > 9)
				carry = data/10;
			else
				carry = 0;

			temp1 = temp1->prev;

		}
		if(carry)
		{
			insert_at_first(&headR2, &tailR2, carry);
			carry = 0;
		}
		if(headR1 == NULL)
		{
			headR1 = headR2;
			tailR1 = tailR2;
			headR2 = NULL;
			tailR2 = NULL;
		}
		else
		{
			Dlist *temp_result_head = NULL,*temp_result_tail = NULL;
			addition(&headR1,&tailR1,&headR2,&tailR2,&temp_result_head,&temp_result_tail);
			delete_list(&headR2,&tailR2);
			delete_list(&headR1,&tailR1);
			headR1 = temp_result_head;
			tailR1 = temp_result_tail;
		}
		zero_count++;
		temp2 = temp2->prev;
		temp1 = *tail1;
		
	}
	*headR = headR1;
	*tailR = tailR1;
	return SUCCESS;
	
}
