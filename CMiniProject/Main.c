#include "myheader.h"

Account *head = NULL;

int main()
{
	char ch;
	SyncTheFile();
	printf("\n********** WELCOME TO THE VECTOR INDIA BANK **********\n");

	while(1)
	{
		printf("\n******* MENU *******\n");
		printf("c/C : Create Account\n");
		printf("h/H : Transaction History(minimum --> last 5)\n");
		printf("w/W : Withdraw Amount\n");
		printf("d/D : Deposit Amount\n");
		printf("b/B : Balance Enquery\n");
		printf("t/T : Transfer Money\n");
		printf("e/E : Display all Account Details\n");
		printf("s/S : Save the Accounts into in File\n");
		printf("f/F : Finding/Searching for Specific Account\n");
		printf("q/Q : Quit from App\n");
		printf("********************\n");

		printf("\nEnter your choice: ");
		scanf(" %c",&ch);

		switch(ch)
		{
			case 'c':
			case 'C':
				CreateAccount();
				break;
			case 'h':
			case 'H':
			{
				int acc_no = GetIntegerInput("Enter Account Number: ");
				Account *acc = SearchByAccNumber(acc_no);

				if(acc)
				    DisplayTransactionHistory(acc);
				else
				    printf("Account not found!\n");
				break;
			}
			case 'w':
			case 'W':
				Withdraw();
				break;
			case 'd':
                        case 'D':
                                Deposit();
                                break;
			case 'b':
			case 'B':
				BalanceEnquiry();
				break;
			case 't':
			case 'T':
				Transfer();
				break;
			case 'e':
			case 'E':
				DisplayAllAccounts(head);
				break;
			case 's':
			case 'S':
				SaveToFile();
				printf("Data Saved Successfully\n");
				break;
			case 'f':
			case 'F':
			{
				int acc_no = GetIntegerInput("Enter Account Number: ");
				Account *acc = SearchByAccNumber(acc_no);

				if(acc)
				{
				    printf("Account Found: %d - %s\n",acc->acc_no,acc->name);
				    
				}
				else
				    printf("Account not Found!\n");
				break;
			}
			case 'q':
			case 'Q':
				SaveToFile();
				printf("\nExiting... Data Saved\n");
				exit(0);
			default:
				printf("Invalid Choice! Please try again\n");

		}
	}
	return 0;
}
