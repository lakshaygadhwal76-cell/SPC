/*
Opposite Signs and XOR Swap bookmark_border
Read two integers a and b.

1. Check whether they have opposite signs using the bitwise XOR operator: (a ^ b) < 0 is true only when exactly one of them is negative.

2. Swap the two numbers using XOR (a = a ^ b; b = a ^ b; a = a ^ b) and print them.

 

Input Format:

A single line containing two space-separated integers a and b.

 

Output Format:

Print two lines:

<Opposite Signs or Same Signs>

After Swap: a = <a>, b = <b>

 

Constraints:

-10^9 <= a, b <= 10^9

 

Sample Input:

-7 12

 

Sample Output:

Opposite Signs

After Swap: a = 12, b = -7

 

Explanation:

-7 has its sign bit set and 12 does not, so their XOR has the sign bit set and is negative, which means Opposite Signs. The three XOR steps then swap the values, so a = 12 and b = -7.
  */

#include <stdio.h>

int main(void) {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) {
        return 0;
    }

    if ((a ^ b) < 0) {
        printf("Opposite Signs\n");
    } else {
        printf("Same Signs\n");
    }

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After Swap: a = %lld, b = %lld\n", a, b);

    return 0;
}
