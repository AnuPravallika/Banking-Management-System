#include "myheader.h"

extern Account *head;

void Deposit(void)
{
	int acc_no = GetIntegerInput("Enter Account Number: ");
	Account *acc = SearchByAccNumber(acc_no);
	if(acc == NULL)
	{
		printf("Account not found!\n");
		return ;
	}
	float amount = GetFloatInput("Enter Deposit Amount: ");
	if(amount<=0)
	{
		printf("Invalid amount! Deposit must be greater than 0\n");
		return;
	}
	acc->balance += amount;

	AddTransaction(acc,DEPOSIT,amount,acc->balance,"Amount Deposited");

	printf("\n========== DEPOSIT SUCCESSFULL ==========\n");
	printf("Account Number : %d\n",acc->acc_no);
	printf("Name           : %s\n",acc->name);
	printf("Deposited      : %.2f\n",amount);
	printf("Updated Balance: %.2f\n",acc->balance);
	printf("=========================================\n");
}
