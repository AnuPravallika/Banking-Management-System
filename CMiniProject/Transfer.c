#include"myheader.h"

extern Account *head;

void Transfer(void)
{
	int src_acc_no = GetIntegerInput("Enter Source Account Number: ");
	Account *src_acc =  SearchByAccNumber(src_acc_no);

	if(src_acc == NULL)
	{
		printf("Source Account Not Found!\n");
		return;
	}

	int dest_acc_no = GetIntegerInput("Enter Destination Account Number: ");
	Account *dest_acc = SearchByAccNumber(dest_acc_no);

	if(dest_acc == NULL)
	{
		printf("Destination Account Not Found!\n");
		return;
	}

	if(src_acc_no == dest_acc_no)
	{
		printf("Source and Destination Accounts Cannot be the Same!\n");
		return;
	}

	float amount = GetFloatInput("Enter Transfer Amount: ");
	
	if(amount<=0)
	{
		printf("Invalid Amount! Transfer must be greater than 0\n");
		return;
	}

	if(amount > src_acc->balance)
	{
		printf("Insufficient Balance in Source Account! Current Balance: %.2f\n",src_acc->balance);
		return;
	}

	src_acc->balance -= amount;
	dest_acc->balance += amount;

	AddTransaction(src_acc,TRANSFER_OUT,amount,src_acc->balance, "Transfer to Another Account");
	AddTransaction(dest_acc,TRANSFER_IN,amount,dest_acc->balance, "Received from Another Account");

	printf("\n========== TRANSFER SUCCESSFULLY ==========\n");
	printf("Source Account: %d | New Balance: %.2f\n",src_acc->acc_no,src_acc->balance);
	printf("Destination Account: %d | New Balance: %.2f\n",dest_acc->acc_no,dest_acc->balance);
	printf("Amount Transferred: %.2f\n",amount);
	printf("===========================================\n");
}
