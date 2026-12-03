 
// Concentric Number Square Pattern bookmark_border
// Problem Statement
// A mathematical visualization system needs to display a square pattern consisting of multiple concentric layers of numbers.

// Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) × (2N - 1).

// The pattern must satisfy the following conditions:

// The outermost layer must contain the number N.
// Each inner layer must contain a number one less than the surrounding layer.
// The center must contain the number 1.
// The pattern must be symmetrical horizontally and vertically.
// Numbers in each row must be separated by exactly one space.
// No leading or trailing spaces are permitted.
// Input Format
// A single positive integer N.

// Output Format
// Print a concentric number square containing 2N - 1 rows and 2N - 1 columns.

// Constraints
// 1 ≤ N ≤ 9
  #include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int size = 2 * N - 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;

            int min = top;
            if (left < min) min = left;
            if (bottom < min) min = bottom;
            if (right < min) min = right;

            printf("%d", N - min);

            if (j < size - 1)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
