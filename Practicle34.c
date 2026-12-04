/*
Even or Odd using Bitwise AND bookmark_border
Write a C program that reads an integer N and prints whether it is Even or Odd. You must use the bitwise AND operator (&). Do not use the % operator.

Input Format: A single integer N.

Output Format: Print Even or Odd.

Constraints: −10^9 ≤ N ≤ 2 × 10^9

Sample Input

7
Sample Output

Odd
Explanation: 7 in binary is 0111. The last bit (LSB) is 1, so 7 & 1 = 1 and the number is odd. An even number always has 0 as its last bit.
*/

#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1 || n < -1000000000LL || n > 2000000000LL) {
        return 0;
    }

    if ((n & 1) != 0) {
        printf("Odd\n");
    } else {
        printf("Even\n");
    }

    return 0;
}
