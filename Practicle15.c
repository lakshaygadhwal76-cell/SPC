/*
Digital Root Using do-while Loop bookmark_border
The digital root of a number is found by repeatedly adding its digits until a single-digit number remains. Read a non-negative integer n and use a do-while loop to compute the digital root. Also print how many rounds of digit-summing were performed. If n is already a single digit, at least one round is still performed (because a do-while loop runs at least once).

 

Input Format:

A single non-negative integer n.

 

Output Format:

Print two lines:

Digital Root = <value>

Rounds = <count>

 

Constraints:

0 <= n <= 10^18

 

Sample Input:

9875

 

Sample Output:

Digital Root = 2

Rounds = 3

 

Explanation:

Round 1: 9+8+7+5 = 29. Round 2: 2+9 = 11. Round 3: 1+1 = 2. The result 2 is a single digit, so the digital root is 2 after 3 rounds.
  */

#include <stdio.h>

int main()
{
    unsigned long long n;
    scanf("%llu", &n);
    int rounds = 0;
    unsigned long long current = n;
    do {
        unsigned long long sum = 0;
        unsigned long long temp = current;
        do {
            sum += temp % 10;
            temp /= 10;
        } while (temp > 0);
        current = sum;
        rounds++;
    } while (current >= 10);
    printf("Digital Root = %llu\n", current);
    printf("Rounds = %d\n", rounds);
    
    return 0;
}
