/*
Print a Plus-Shaped Star Pattern bookmark_border
Print a Plus-Shaped Star Pattern

Write a C program that takes an odd integer N as input and prints a plus-shaped (+) pattern using asterisks (*).

The pattern must follow these rules:

The pattern consists of N rows and N columns.
Print an asterisk (*) in the middle row and middle column.
Print a space at all other positions.
The middle row must contain N consecutive asterisks.
The pattern must be symmetrical both horizontally and vertically.
For example, if N = 5, the output should be:

  *
  *
*****
  *
  *
2. Input Format
A single odd integer N, representing the number of rows and columns.

3. Output Format
Print an N × N plus-shaped pattern using asterisks and spaces.

4. Constraints
3 ≤ N ≤ 21

N will always be an odd integer.

5. Sample Input and Output
Sample Test Case 1

Input:

5
Output:

  *
  *
*****
  *
  *
  */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int mid;
    scanf("%d",&n);
    mid=(n/2)+1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if( j==mid || i==mid){
                printf("*");
            }
            else if(j<mid){
                printf(" ");
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
  
