/*
Triangle Classification Using Nested if bookmark_border
Read T test cases. Each test case has three positive integers a, b and c, the sides of a triangle. For each test case, use nested if statements to:

1. First check whether the sides form a valid triangle (the sum of any two sides must be greater than the third side).

2. Only if it is valid, decide whether it is Equilateral (all sides equal), Isosceles (exactly two sides equal) or Scalene (all sides different).

 

Input Format:

The first line contains an integer T.

Each of the next T lines contains three space-separated integers a, b and c.

 

Output Format:

For each test case print one line:

Equilateral, Isosceles, Scalene, or Invalid Triangle

 

Constraints:

1 <= T <= 50

1 <= a, b, c <= 10^4

 

Sample Input:

4

5 5 5

5 5 8

3 4 5

1 2 3

 

Sample Output:

Equilateral

Isosceles

Scalene

Invalid Triangle

 

Explanation:

5 5 5 has all sides equal: Equilateral. 5 5 8 has two equal sides: Isosceles. 3 4 5 has all sides different: Scalene. For 1 2 3, 1 + 2 is not greater than 3, so it is an Invalid Triangle.
  */

#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1 || t < 1 || t > 50) {
        return 0;
    }

    for (int i = 0; i < t; i++) {
        int a, b, c;
        if (scanf("%d %d %d", &a, &b, &c) != 3) {
            return 0;
        }

        // Outer check: valid triangle if sum of any two sides > third side
        if (a + b > c && a + c > b && b + c > a) {
            // Nested check: classify valid triangle
            if (a == b && b == c) {
                printf("Equilateral\n");
            } else if (a == b || a == c || b == c) {
                printf("Isosceles\n");
            } else {
                printf("Scalene\n");
            }
        } else {
            printf("Invalid Triangle\n");
        }
    }

    return 0;
}


