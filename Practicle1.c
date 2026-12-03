/*

Clockwise Spiral Number Matrix bookmark_border
Problem Statement
A matrix processing system requires integers to be arranged in a clockwise spiral order.

Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

The matrix must be filled according to the following rules:

Start from the top-left position with the number 1.
Move from left to right along the topmost available row.
Move downward along the rightmost available column.
Move from right to left along the bottommost available row.
Move upward along the leftmost available column.
Continue filling the remaining inner layers until all positions are occupied.
Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

Input Format
A single positive integer N.

Output Format
Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

Constraints
1 ≤ N ≤ 20
  */

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            int layer = i;
            if (j < layer) layer = j;
            if (n - 1 - i < layer) layer = n - 1 - i;
            if (n - 1 - j < layer) layer = n - 1 - j;

            int side = n - 2 * layer;
            int start = n * n - side * side + 1;

            int val;

            if (i == layer)                    // top row
                val = start + (j - layer);

            else if (j == n - layer - 1)      // right column
                val = start + (side - 1) + (i - layer);

            else if (i == n - layer - 1)      // bottom row
                val = start + 2 * (side - 1) + (n - layer - 1 - j);

            else                              // left column
                val = start + 3 * (side - 1) + (n - layer - 1 - i);

            if (j > 0) printf(" ");
            printf("%d", val);
        }
        printf("\n");
    }

    return 0;
}
