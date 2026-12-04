/*
Zigzag Number Triangle bookmark_border
The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.

The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.

Given N, print the zigzag triangle.

Input Format

A single integer N, the number of rows.

Output Format

Print N lines. Line i contains the i numbers of row i, separated by a single space, with no space after the last number.

Constraints

1 ≤ N ≤ 20

Sample Input

4
Sample Output

1
3 2
4 5 6
10 9 8 7
Explanation

Row 1 holds 1. Row 2 holds the next two numbers, 2 and 3; it is an even row, so it is printed in decreasing order as 3 2. Row 3 holds 4, 5, 6 and is printed as it is. Row 4 holds 7, 8, 9, 10; it is an even row, so it is printed as 10 9 8 7.
  */
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) {
        return 0;
    }

    int next_num = 1;

    for (int row = 1; row <= n; row++) {
        int start = next_num;
        int end = next_num + row - 1;
        next_num = end + 1;

        if (row % 2 == 1) {
            for (int val = start; val <= end; val++) {
                if (val > start) {
                    printf(" ");
                }
                printf("%d", val);
            }
        } else {
            for (int val = end; val >= start; val--) {
                if (val < end) {
                    printf(" ");
                }
                printf("%d", val);
            }
        }
        printf("\n");
    }

    return 0;
}
