/*
Goldbach Pairs bookmark_border
Problem Statement

Goldbach's conjecture says every even number greater than 2 is the sum of two primes. Write int isPrime(int n) and use it to print every pair (p, q) with p ≤ q, p + q = n, and both p and q prime. Print the pairs in increasing order of p, then the total number of pairs. If n is odd or n ≤ 2, print Invalid Input.

Input Format: A single integer n.

Output Format: One line per pair in the form n = p + q, then Total pairs: <count>.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input

10
Sample Output

10 = 3 + 7
10 = 5 + 5
Total pairs: 2
  */
#include <stdio.h>

int isPrime(int n) {
    if (n <= 1) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    for (long long d = 3; d * d <= (long long)n; d += 2) {
        if (n % d == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    if (n <= 2 || n > 1000000LL || n % 2 != 0) {
        printf("Invalid Input\n");
        return 0;
    }

    int count = 0;
    for (int p = 2; p <= (int)(n / 2); p++) {
        int q = (int)n - p;
        if (isPrime(p) && isPrime(q)) {
            printf("%lld = %d + %d\n", n, p, q);
            count++;
        }
    }

    printf("Total pairs: %d\n", count);

    return 0;
}
