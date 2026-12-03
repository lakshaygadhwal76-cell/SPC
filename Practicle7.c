/*
Right-Angled Star Triangle bookmark_border
Problem statement
Write a C program that reads an integer N and prints a right-angled triangle using stars (*).

The first row must contain one star. Each subsequent row must contain one more star than the previous row. The last row must contain N stars.

Sample input
5


Sample output
*
**
***
****
*****

*/

#include <stdio.h>

int main() {
    int N, i, j;

    scanf("%d", &N);

    for(i = 1; i <= N; i++) {
        for(j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
