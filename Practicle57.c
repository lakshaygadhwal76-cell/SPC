/*
Armstrong Numbers in a Range bookmark_border
Problem Statement:

Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

Input Format:

Two integers a and b separated by a space.

Output Format:

All Armstrong numbers in the range, separated by spaces. If there are none, print -1.

Constraints: 1 ≤ a ≤ b ≤ 10⁵

Sample Input:



100 500
Sample Output:



153 370 371 407
Explanation:
*/

#include <stdio.h>

static long long int_pow(int base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

int isArmstrong(int n) {
    if (n <= 0) {
        return 0;
    }

    int digits = 0;
    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    long long sum = 0;
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += int_pow(digit, digits);
        temp /= 10;
    }

    return (sum == (long long)n) ? 1 : 0;
}

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2 || a < 1 || a > b || b > 100000) {
        return 0;
    }

    int printed = 0;
    for (int num = a; num <= b; num++) {
        if (isArmstrong(num)) {
            if (printed > 0) {
                printf(" ");
            }
            printf("%d", num);
            printed++;
        }
    }

    if (printed == 0) {
        printf("-1");
    }
    printf("\n");

    return 0;
}
