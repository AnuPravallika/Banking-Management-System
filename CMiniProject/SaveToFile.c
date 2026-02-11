#include "myheader.h"

extern Account *head;

void SaveToFile(void)
{
	if(head==NULL)
	{
		return;
	}
	FILE *fptr=NULL;
	fptr=fopen("accounts.db","wb");
	if(fptr==NULL)
	{
		printf("Error: Unable to Save the File\n");
		return;
	}
	Account *temp=head;
	while(temp)
	{
		fwrite(temp,sizeof(Account),1,fptr);
		temp=temp->link;
	}
	fclose(fptr);
	printf("Account Saved Successfully\n");
}
