#include "myheader.h"

//extern Account *head;

void DisplayAllAccounts(Account *head)
{
	if(head==NULL)
	{
		printf("\nNo Accounts Found!\n");
		return;
	}
	Account *temp=head;

	printf("\n========== ALL ACCOUNT DETAILS ==========\n");
	printf("\n\nIFSC Code : %s\n\n",IFSC_CODE);

	while(temp)
	{
		printf("\n-------------------------------------\n");
		printf("Account Number : %d\n",temp->acc_no);
		printf("Name           : %s\n",temp->name);
		printf("Balance        : %.2f\n",temp->balance);
		printf("Contact Number : %s\n",temp->contact.phone);
		printf("-------------------------------------\n");

		temp = temp->link;
	}

	printf("\n========== END OF ACCOUNT LIST ==========\n");
}
