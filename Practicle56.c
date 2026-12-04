/*
Bank Transactions with Withdrawal Limits and Account Locking bookmark_border
A bank processes a sequence of deposit and withdrawal requests for one account.

Write a C program that processes all transactions in their input order using the following rules.

Initial conditions
The initial balance is provided as input.
The account starts unlocked.
The total amount successfully withdrawn starts at 0.
The consecutive failed-withdrawal count starts at 0.
Transaction types
D amount — deposit money.
W amount — withdraw money.
All amounts are positive integers.

Deposit rules
If the account is unlocked:

Add the amount to the balance.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
Withdrawal rules
If the account is unlocked, evaluate a withdrawal in this exact order:







For a successful withdrawal:

Deduct the amount from the balance.
Add the amount to the total successfully withdrawn.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
For a failed withdrawal:

Do not change the balance or total withdrawn.
Count the transaction as failed.
Increase the consecutive failed-withdrawal count by 1.
Account-locking rule
After three consecutive failed withdrawals, the account becomes permanently locked.

Once locked:

Ignore every remaining transaction, including deposits.
Count each remaining transaction as ignored.
Do not change the balance.
The third failed withdrawal is counted as failed, not ignored.





Sample input

12000

8

W 5000

W 4000

W 2000

D 1000

W 150

W 6000

W 2000

D 500



Final Balance: 4000
Total Withdrawn: 9000
Successful: 3
Failed: 4
Ignored: 1
Account: LOCKED
  */
#include <stdio.h>

int main(void) {
    long long balance;
    int n;

    if (scanf("%lld", &balance) != 1 || scanf("%d", &n) != 1) {
        return 0;
    }

    long long total_withdrawn = 0;
    int consecutive_failed = 0;
    int successful = 0;
    int failed = 0;
    int ignored = 0;
    int locked = 0;

    for (int i = 0; i < n; i++) {
        char type;
        long long amount;

        if (scanf(" %c %lld", &type, &amount) != 2) {
            break;
        }

        if (locked) {
            ignored++;
            continue;
        }

        if (type == 'D') {
            balance += amount;
            successful++;
            consecutive_failed = 0;
        } else if (type == 'W') {
            if (amount <= balance) {
                balance -= amount;
                total_withdrawn += amount;
                successful++;
                consecutive_failed = 0;
            } else {
                failed++;
                consecutive_failed++;
                if (consecutive_failed >= 3) {
                    locked = 1;
                }
            }
        }
    }

    printf("Final Balance: %lld\n", balance);
    printf("Total Withdrawn: %lld\n", total_withdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    printf("Account: %s\n", locked ? "LOCKED" : "UNLOCKED");

    return 0;
}
