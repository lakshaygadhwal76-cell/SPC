/*
Left Rotate an Array by K Positions bookmark_border
Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Third line: an integer K.
Output Format

A single line with the rotated array, elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
0 ≤ K ≤ 1000
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
2
Sample Output

3 4 5 1 2
Explanation: After one left rotation: 2 3 4 5 1. After two: 3 4 5 1 2.
*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        return 0;
    }

    int arr[100];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1 || arr[i] < -10000 || arr[i] > 10000) {
            return 0;
        }
    }

    long long k;
    if (scanf("%lld", &k) != 1 || k < 0 || k > 1000LL) {
        return 0;
    }

    int rot = (int)(k % n);

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", arr[(i + rot) % n]);
    }
    printf("\n");

    return 0;
}
