#include "myheader.h"

extern Account *head;

void SyncTheFile(void)
{
    FILE *fptr = fopen("accounts.db", "rb");
    if (fptr == NULL)
    {
        return;
    }

    while (1)
    {
        Account temp;

        size_t r = fread(&temp, sizeof(Account), 1, fptr);

        if (r != 1)
            break;

        Account *newAcc = (Account *)malloc(sizeof(Account));
        if (!newAcc)
        {
            printf("Memory allocation failed while loading file!\n");
            break;
        }

        *newAcc = temp;
        newAcc->link = NULL; 

        if (head == NULL)
        {
            head = newAcc;
        }
        else
        {
            Account *cur = head;
            while (cur->link != NULL)
                cur = cur->link;

            cur->link = newAcc;
        }
    }

    fclose(fptr);
}

