/*
Second Largest Element bookmark_border
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.
  */
#include <stdio.h>
#include <limits.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 || n > 100) {
        return 0;
    }

    int arr[100];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1 || arr[i] < -10000 || arr[i] > 10000) {
            return 0;
        }
    }

    int largest = INT_MIN;
    int second_largest = INT_MIN;
    int found_second = 0;

    for (int i = 0; i < n; i++) {
        int val = arr[i];
        if (val > largest) {
            if (largest != INT_MIN) {
                second_largest = largest;
                found_second = 1;
            }
            largest = val;
        } else if (val < largest) {
            if (!found_second || val > second_largest) {
                second_largest = val;
                found_second = 1;
            }
        }
    }

    if (!found_second) {
        printf("-1\n");
    } else {
        printf("%d\n", second_largest);
    }

    return 0;
}
