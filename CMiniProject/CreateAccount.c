#include "myheader.h"

int IsAccNumberDuplicate(int acc_no)
{
	Account *temp=head;
	while(temp)
	{
		if(temp->acc_no == acc_no)
			return 1;
		temp = temp->link;
	}
	return 0;
}

void CreateAccount(void)
{
	Account *newAcc = malloc(sizeof(Account));
	if(!newAcc)
	{
		printf("Memory allocation failed\n");
		return;
	}

	newAcc->acc_no = GenerateAccountNumber();
	printf("Generated Account Number:%d\n",newAcc->acc_no);
	
	printf("Enter Account Holder Name: ");
	//scanf("%s",newAcc->name);
	while(getchar() != '\n');
	fgets(newAcc->name,NAME_LEN,stdin);
	if(newAcc->name[strlen(newAcc->name)-1]=='\n')
	{
		newAcc->name[strlen(newAcc->name)-1]='\0';
	}

        	newAcc->balance = GetFloatInput("Enter Initial Balance: ");

	while(1)
	{
		printf("Enter Contact Number: ");
		scanf("%s",newAcc->contact.phone);
		int len = strlen(newAcc->contact.phone);
		int flag = 1;
		if(len!=10)
		{
			flag=0;
		}
		else
		{
			for(int i=0;i<10;i++)
			{
				if(!isdigit(newAcc->contact.phone[i]))
				{
					flag=0;
					break;
				}
			}
		}
		if(flag)
			break;
		printf("Invalid Contact Number!!\nPlease Enter a 10-digit Number Only\n");
	}

	newAcc->trans_count = 0;
	for(int i=0;i<MAX_TRANS;i++)
	{
		newAcc->trans[i].type = 0;
		newAcc->trans[i].tran_id = 0;
		newAcc->trans[i].amount = 0;
		newAcc->trans[i].balance_after = 0;
		strcpy(newAcc->trans[i].note,"");
	}

	newAcc->link = NULL;
	if(head==NULL)
	{
		head=newAcc;
	}
	else
	{
		Account *temp = head;
		while(temp->link != NULL)
			temp=temp->link;
		temp->link = newAcc;
	}
	printf("\nAccount Created Successfully\n");
	printf("\nAccount No: %d\nName: %s\nBalance: %.2f\nContact: %s\n",newAcc->acc_no,newAcc->name,newAcc->balance,newAcc->contact.phone);
	
	AddTransaction(newAcc,DEPOSIT,newAcc->balance,newAcc->balance,"Initial Deposit");
}
