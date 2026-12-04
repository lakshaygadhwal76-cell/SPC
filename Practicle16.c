/*
Even/Odd and Divisible by 5 Using Ternary Operator bookmark_border
Read an integer n. Without using if-else, use the conditional operator ?: to print whether n is Even or Odd. Then, using the logical AND operator with the ternary operator, print whether n is divisible by both 2 and 5.

 

Input Format:

A single integer n.

 

Output Format:

Print two lines:

<Even or Odd>

<Divisible by 2 and 5 or Not divisible by both>

 

Constraints:

-10^9 <= n <= 10^9

 

Sample Input:

40

 

Sample Output:

Even

Divisible by 2 and 5

 

Explanation:

40 % 2 is 0, so 40 is Even. 40 % 2 == 0 and 40 % 5 == 0 are both true, so it is divisible by 2 and 5.
  */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d", &n);
    printf("%s\n", (n % 2 == 0) ? "Even" : "Odd");
    printf("%s\n", ((n % 2 == 0) && (n % 5 == 0)) ? "Divisible by 2 and 5" : "Not divisible by both");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
