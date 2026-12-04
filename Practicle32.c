/*
Descending Ascending Palindromic Number Triangle bookmark_border
Problem Statement
A mathematical pattern generator needs to produce a number triangle in which every row forms a palindrome.

Write a C program that accepts a positive integer N and prints N rows.

For each row i, print integers from i down to 1, followed by integers from 2 up to i. Do not print spaces between the numbers.

For example, row 4 must contain 4321234.

Input Format
A single integer N, representing the number of rows.

Output Format
Print exactly N rows of the palindromic number triangle, starting from the first character of each line.

Constraints
1 ≤ N ≤ 9
*/

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 9) {
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        // Print numbers from i down to 1
        for (int j = i; j >= 1; j--) {
            printf("%d", j);
        }

        // Print numbers from 2 up to i
        for (int j = 2; j <= i; j++) {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
