/**************************************************************************************************************************************************************
*Title		: main function(Driver function)
*Description	: This function is used as the driver function for the all the functions
***************************************************************************************************************************************************************/
#include "apc.h"

int main()
{
	/* Declare the pointers */
	Dlist *head1=NULL, *tail1=NULL, *head2=NULL, *tail2=NULL, *headR=NULL,*tailR=NULL;
	char option, operator;

	char input[MAX_SIZE];
	char operand1[MAX_SIZE/2],operand2[MAX_SIZE/2];
	
	do
	{
		/* Code for reading the inputs */
		printf("Enter the input(eg:1+2)\n");
		scanf("%s",input);
		/* Function for extracting the operator */
		int i = 0;
		operator = '\0';
		
		while(input[i]!='\0')
		{
			if(input[i] == '+' || input[i] == '-'|| input[i] == '/' || input[i] == '*')
			{
				
				operator = input[i];
			}
			else if(operator != '\0')
			{
				insert_at_last(&head2,&tail2,input[i]-'0');
			}
			else
			{
				insert_at_last(&head1,&tail1,input[i]-'0');
			}
			++i;
		}

		switch (operator)
		{
			case '+':
				/* call the function to perform the addition operation */
				if((addition(&head1,&tail1,&head2,&tail2,&headR,&tailR)) == FAILURE)
				{
					printf("Addition operator failed\n");
					break;
				}
				print_list(headR);
				break;

			case '-':	
			{
				int flag=0;
				list_comparison ret;
				ret = list_compare(head1,head2);
				if(ret == LIST1)
				{
					if((subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR)) == FAILURE)
					{
						printf("subtraction operation failed\n");
						break;
					}
				}
				else if(ret == LIST2)
				{
					if((subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR)) == FAILURE)
					{
						
						printf("subtraction operation failed\n");
						break;
					}
					flag = 1;
					
				}
				else if(ret == EQUAL)
				{
					if(insert_at_first(&headR,&tailR,0) == FAILURE)
					{
						printf("subtraction operation failed\n");
						break;
					}
				}
				if(flag == 1)
					headR->data *=-1;
				print_list(headR);
				break;
			}
			case '*':	
				/* call the function to perform the multiplication operation */
				if((multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR)) == FAILURE)
				{
					printf("Multiplication operation failed\n");
					break;
				}
				else
				{
					print_list(headR);
				}
				break;
			case '/':	
				/* call the function to perform the division operation */
			{
				list_comparison ret;
				int flag = 0;
				ret = list_compare(head1,head2);
				if(ret == LIST1)
				{
					if((division(&head1,&tail1,&head2,&tail2,&headR,&tailR)) == FAILURE)
					{
						printf("Division Operation failed\n");
						break;
					}
					
				}
				else if(ret == LIST2)
				{
					if((division(&head2,&tail2,&head1,&tail1,&headR,&tailR)) == FAILURE)
					{
						printf("Division Operation failed\n");
						flag = 1;
						break;
					}
					
				}
				else if(ret == EQUAL)
				{
					insert_at_first(&headR,&tailR,1);
					
				}
				print_list(headR);
				break;
			}
			default:
				printf("Invalid Input:-( Try again...\n");
		}
		putchar('\n');
		printf("Want to continue? Press [yY | nN]: ");
		scanf("\n%c", &option);
		delete_list(&head1, &tail1);
		delete_list(&head2, &tail2);
		delete_list(&headR, &tailR);
	}while (option == 'y' || option == 'Y');

	return 0;
}
