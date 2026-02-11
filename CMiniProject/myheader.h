#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdint.h>
#include<ctype.h>

#define NAME_LEN 50
#define CONTACT_LEN 20
#define MAX_TRANS 5
#define IFSC_CODE "VIB251017"

typedef enum{
	DEPOSIT = 1,
	WITHDRAW,
	TRANSFER_IN,
	TRANSFER_OUT
}TransType;

typedef union{
	char phone[CONTACT_LEN];
	char email[50];
}ContactInfo;

typedef struct {
	TransType type;
	uint32_t tran_id;
	float amount;
	float balance_after;
	char note[60];
}Transaction;

typedef struct Account{
	int acc_no;
	char name[NAME_LEN];
	float balance;
	ContactInfo contact;
	Transaction trans[MAX_TRANS];
	int trans_count;
	struct Account *link;
}Account;

extern Account *head;

void CreateAccount(void);

void Deposit(void);
void Withdraw(void);
void Transfer(void);

Account* SearchByAccNumber(int acc_no);
Account* SearchByName(char *name);

void DisplayAllAccounts(Account *);
void DisplayTransactionHistory(Account *acc);

void BalanceEnquiry(void);

void SaveToFile(void);
void SyncTheFile(void);

void AddTransaction(Account *acc, TransType type, float amount, float bal_after, const char *note);

uint32_t GenerateTransactionID(void);
int GenerateAccountNumber(void);
int IsAccNumberDuplicate(int acc_no);
int GetIntegerInput(const char *msg);
float GetFloatInput(const char *msg);

