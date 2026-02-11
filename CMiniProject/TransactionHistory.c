#include "myheader.h"

extern Account *head;

void DisplayTransactionHistory(Account *acc)
{
    if (acc == NULL)
    {
        printf("Invalid account pointer.\n");
        return;
    }

    if (acc->trans_count == 0)
    {
        printf("\nNo Transactions Available for A/C %d (%s)\n", acc->acc_no, acc->name);
        return;
    }

    printf("\n========= TRANSACTION HISTORY =========\n");
    printf("Account Number: %d\n", acc->acc_no);
    printf("Account Holder: %s\n", acc->name);
    printf("----------------------------------------\n");

    for (int i = 0; i < acc->trans_count; i++)
    {
        Transaction *t = &acc->trans[i];
        printf("Transaction ID: %u\n", t->tran_id);

        switch (t->type)
        {
            case DEPOSIT: printf("Type: Deposit\n"); break;
            case WITHDRAW: printf("Type: Withdraw\n"); break;
            case TRANSFER_IN: printf("Type: Transfer In\n"); break;
            case TRANSFER_OUT: printf("Type: Transfer Out\n"); break;
            default: printf("Type: Unknown\n"); break;
        }

        printf("Amount: %.2f\n", t->amount);
        printf("Balance After: %.2f\n", t->balance_after);
        printf("Note: %s\n", t->note);
        printf("----------------------------------------\n");
    }
}

void TransactionHistory(void)
{
    int acc_no = GetIntegerInput("Enter Account Number: ");
    Account *acc = SearchByAccNumber(acc_no);
    if (!acc)
    {
        printf("Account not Found!\n");
        return;
    }
    DisplayTransactionHistory(acc);
}

