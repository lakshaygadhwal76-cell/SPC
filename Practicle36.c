/*
Operator Associativity bookmark_border
When operators of the same precedence appear together, associativity decides the order of evaluation. Write a C program that reads three integers a, b and c and prints the following, one per line. Write each expression exactly as shown, without parentheses.

a / b * c
a - b - c
a % b * c
The value of a after executing the statement a -= b -= c;
Input Format: Three space-separated integers a, b and c.

Output Format: Four lines, the results of 1 to 4.

Constraints: 1 ≤ a, b, c ≤ 1000

Sample Input

20 3 4
Sample Output

24
13
8
21
Explanation:

/ and * have the same precedence and associate left to right: (20 / 3) × 4 = 6 × 4 = 24 (integer division), not 20 / 12 = 1.
- associates left to right: (20 − 3) − 4 = 13, not 20 − (3 − 4) = 21.
% and * associate left to right: (20 % 3) × 4 = 2 × 4 = 8.
Assignment operators associate right to left: b -= c runs first, making b = 3 − 4 = −1, then a = 20 − (−1) = 21.
*/
#include <stdio.h>

int main(void) {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 0;
    }

    printf("%d\n", a / b * c);
    printf("%d\n", a - b - c);
    printf("%d\n", a % b * c);

    a -= b -= c;
    printf("%d\n", a);

    return 0;
}
