/*
Count Set Bits bookmark_border
Write a C program that reads a non-negative integer N and prints the number of set bits (1s) in its binary form. Use bitwise operators; do not convert the number to a string.

Input Format: A single non-negative integer N.

Output Format: A single integer, the count of set bits.

Constraints: 0 ≤ N ≤ 10^9

Sample Input

13
Sample Output

3
Explanation: 13 in binary is 1101, which has three 1s. Each step of n = n & (n − 1) removes the lowest set bit: 1101 → 1100 → 1000 → 0000, taking 3 steps.
*/

#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1 || n < 0 || n > 1000000000LL) {
        return 0;
    }

    int count = 0;
    while (n > 0) {
        n = n & (n - 1);
        count++;
    }

    printf("%d\n", count);

    return 0;
}
