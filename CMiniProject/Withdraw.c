#include "myheader.h"

extern Account *head;

void Withdraw(void)
{
	int acc_no = GetIntegerInput("Enter Account Number: ");
	Account *acc = SearchByAccNumber(acc_no);

	if(acc==NULL)
	{
		printf("Account not found!\n");
		return;
	}
	float amount = GetFloatInput("Enter Withdraw Amount: ");

	if(amount <= 0)
	{
		printf("Invalid Amount! Withdraw must be greater than 0\n");
		return;
	}
	if(amount > acc->balance)
	{
		printf("InSufficent Balance! Current Balance: %.2f\n",acc->balance);
		return;
	}

	acc->balance -= amount;

	AddTransaction(acc,WITHDRAW,amount,acc->balance, "Amount Withdrawn");

	printf("\n========= WITHDRAW SUCCESSFULL =========\n");
	printf("Account Number : %d\n",acc->acc_no);
	printf("Name           : %s\n",acc->name);
	printf("Withdrawn      : %.2f\n",amount);
	printf("Updated Balance: %.2f\n",acc->balance);
	printf("========================================\n");
}
