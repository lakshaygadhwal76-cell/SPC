/*
Set, Clear and Toggle the Kth Bit bookmark_border
Write a C program that reads an integer N and a bit position K (counted from 0 at the rightmost bit). Using a mask 1 << K, print three results: N with bit K set to 1, N with bit K cleared to 0, and N with bit K toggled.

Input Format: Two space-separated integers N and K.

Output Format: Three lines: Set: X, Clear: Y and Toggle: Z.

Constraints: 0 ≤ N ≤ 10^9; 0 ≤ K ≤ 30

Sample Input

10 2
Sample Output

Set: 14
Clear: 10
Toggle: 14
Explanation: 10 is 1010 and the mask 1 << 2 is 0100. Set: 1010 | 0100 = 1110 (14). Clear: 1010 & ~0100 = 1010 (10), since bit 2 was already 0. Toggle: 1010 ^ 0100 = 1110 (14).
*/

#include <stdio.h>

int main(void) {
    int n, k;
    if (scanf("%d %d", &n, &k) != 2 || n < 0 || n > 1000000000 || k < 0 || k > 30) {
        return 0;
    }

    int mask = 1 << k;
    int set_val = n | mask;
    int clear_val = n & ~mask;
    int toggle_val = n ^ mask;

    printf("Set: %d\n", set_val);
    printf("Clear: %d\n", clear_val);
    printf("Toggle: %d\n", toggle_val);

    return 0;
}
