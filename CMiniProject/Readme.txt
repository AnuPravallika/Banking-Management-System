
BANKING MANAGEMENT SYSTEM – MINI PROJECT
========================================


ABOUT THE PROJECT
-----------------
This project implements a simple Banking Management System in C using:

- Structures
- Singly Linked List (SLL)
- File Handling (binary mode)
- Separate .c files for each functionality
- makefile automation


FEATURES
--------
The application provides the following operations:

c/C :  Create a new account  
h/H :  Display last 5 transactions  
w/W :  Withdraw amount  
d/D :  Deposit amount  
b/B :  Balance enquiry  
t/T :  Transfer money  
e/E :  Display all account details  
s/S :  Save all accounts to file  
f/F :  Search account by account number  
q/Q :  Quit the application (data is auto-saved)


Every account contains:
- Account Number (unique)  
- Account Holder Name  
- Account Balance  
- Contact Number / Email  
- Last 5 Transactions  
- Transaction Count  
- Linked List pointer for next account  


Every transaction contains:
- Transaction Type (Deposit / Withdraw / Transfer In / Transfer Out)
- Unique Transaction ID (uint32_t)
- Amount
- Balance After Transaction
- Note / Description


SYSTEM REQUIREMENTS
-------------------
- Linux / Ubuntu / WSL (Windows Subsystem for Linux)
- GCC compiler installed
- make utility installed
- Terminal to execute commands


HOW TO COMPILE
--------------
Use the included makefile:

    make

This will generate the executable:

    a.out


HOW TO RUN
----------
Run the application using:

    ./a.out


FILES INCLUDED
--------------
- Main.c
- CreateAccount.c
- Deposit.c
- Withdraw.c
- Transfer.c
- DisplayAllAccounts.c
- DisplayTransactionHistory.c
- account_helper.c
- BalanceEnquiry.c
- SaveToFile.c
- LoadFromFile.c
- myheader.h
- makefile
- readme.txt
- accounts.db (auto-generated after first save)


DATA STORAGE
-------------
All account information is saved in:

    accounts.db

Data is stored in binary format for fast and compact saving.


ORDER OF DATA STORED IN FILE:
1. Account Number  
2. Name  
3. Balance  
4. Contact Info (phone/email)  
5. Transaction Count  
6. Last N Transactions (max 5)  

When the application starts, `LoadFromFile()` automatically loads all previous data.


USAGE NOTES
-----------
- Do not delete **accounts.db** if you want old account data to load on next run.
- Name and phone should not contain spaces.
- Maximum 5 recent transactions are stored for each account.


LIMITATIONS
-----------
- Only last 5 transactions are stored (older ones discarded automatically).
- Binary file is not human-readable.
- No authentication/password system is implemented.
- Only basic error handling is included.


PROJECT STRUCTURE
-----------------

<V25HE1P5>/
    ├── Main.c
    ├── CreateAccount.c
    ├── Deposit.c
    ├── Withdraw.c
    ├── Transfer.c
    ├── DisplayAllAccounts.c
    ├── DisplayTransactionHistory.c
    ├── BalanceEnquiry.c
    ├── account_helper.c
    ├── SaveToFile.c
    ├── LoadFromFile.c
    ├── myheader.h
    ├── makefile
    └── readme.txt


CONCLUSION
----------
This project demonstrates the use of structures, SLL, file handling, enums,unions, and modularprogramming in C.
All operations have been implemented according to the provided specifications.


