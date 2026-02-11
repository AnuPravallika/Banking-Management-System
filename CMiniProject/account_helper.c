#include "myheader.h"

extern Account *head;

int GenerateAccountNumber(void)
{
	static long int last_acc_no = 0;
	if(last_acc_no == 0)
	{
		Account *temp = head;
		while(temp)
		{
			if(temp->acc_no > last_acc_no)
				last_acc_no = temp->acc_no;
			temp = temp->link;
		}
		if(last_acc_no == 0)
			last_acc_no = 1700101000;
	}
	return ++last_acc_no;
}

uint32_t GenerateTransactionID(void)
{
	static uint32_t id = 101000;
	return ++id;
}

Account* SearchByAccNumber(int acc_no)
{
	Account *temp = head;
	while(temp)
	{
		if(temp->acc_no == acc_no)
			return temp;
		temp = temp->link;
	}
	return NULL;
}

Account* SearchByName(char *name)
{
	Account *temp = head;
	while(temp)
	{
		if(strcmp(temp->name,name)==0)
			return temp;
		temp = temp->link;
	}
	return NULL;
}


int GetIntegerInput(const char *msg)
{
	int num;
	printf("%s",msg);
	scanf("%d",&num);
	return num;
}


float GetFloatInput(const char *msg)
{
	float num;
	printf("%s",msg);
	scanf("%f",&num);
	return num;
}	


void AddTransaction(Account *acc,TransType type, float amount,float bal_after,const char *note)
{
	if(acc->trans_count == MAX_TRANS)
	{
		for(int i=1;i<MAX_TRANS;i++)
		    acc->trans[i-1] = acc->trans[i];
		acc->trans_count = MAX_TRANS -1;	
	}
	Transaction *t = &acc->trans[acc->trans_count];

	t->type = type;
	t->amount = amount;
	t->balance_after = bal_after;
	t->tran_id = GenerateTransactionID();
	strncpy(t->note,note,sizeof(t->note)-1);
	t->note[sizeof(t->note)-1]='\0';
	acc->trans_count++;
}
