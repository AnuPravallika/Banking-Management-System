#include "myheader.h"
extern Account *head;
void BalanceEnquiry(void)
{
	int acc_no = GetIntegerInput("Enter Account Number: ");
	Account *acc = SearchByAccNumber(acc_no); 
	if(acc == NULL)
	{
		printf("Account not Existed\n");
		return;
	}
	printf("\n======== BALANCE ENQUIRY ========\n");
	printf("Account Number: %d\n",acc->acc_no);
	printf("Account Holder Name: %s\n",acc->name);
	printf("Current Balance: %.2f\n",acc->balance);
	printf("==================================\n");
}
