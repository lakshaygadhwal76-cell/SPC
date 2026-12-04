/*
Sort an Array Using Bubble Sort bookmark_border
Write a C program that reads N integers into an array and sorts them in ascending order using the Bubble Sort algorithm.

In Bubble Sort, you go through the array again and again. Each time, you compare neighbouring elements and swap them if they are in the wrong order. After each full pass, the largest unsorted element moves to its correct position at the end. You can stop early if a pass makes no swaps.

Input Format

The first line contains an integer N, the number of elements.
The second line contains N space-separated integers.
Output Format

Print the sorted array in ascending order on a single line, with elements separated by a single space.
Constraints

1 ≤ N ≤ 1000
−1000 ≤ each element ≤ 1000
Sample Input



5
64 34 25 12 22
Sample Output



12 22 25 34 64
Explanation

Pass 1 → 34 25 12 22 64
Pass 2 → 25 12 22 34 64
Pass 3 → 12 22 25 34 64
Pass 4 → no swaps, so the array is sorted.
  */
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 0;
    }

    int arr[1000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1 || arr[i] < -1000 || arr[i] > 1000) {
            return 0;
        }
    }

    for (int pass = 0; pass < n - 1; pass++) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - pass; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) {
            break;
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", arr[i]);
    }
    printf("\n");

    return 0;
}
