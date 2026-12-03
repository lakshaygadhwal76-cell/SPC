*/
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
  *\
