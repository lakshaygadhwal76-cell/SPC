/*
Most Frequent Character in a String bookmark_border
Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

Input Format

A single word of lowercase English letters.
Output Format

The most frequent character and its frequency, separated by a space.
Constraints

1 ≤ length of word ≤ 1000
The word contains only 'a' to 'z'.
Sample Input

programming
Sample Output

g 2
Explanation: g, r and m each appear twice; g comes first alphabetically.
  */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1005];
    if (scanf("%1004s", s) != 1) {
        return 0;
    }

    int freq[26] = {0};
    int len = (int)strlen(s);

    for (int i = 0; i < len; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            freq[s[i] - 'a']++;
        }
    }

    int max_count = -1;
    char best_char = 'a';

    for (int i = 0; i < 26; i++) {
        if (freq[i] > max_count) {
            max_count = freq[i];
            best_char = (char)('a' + i);
        }
    }

    printf("%c %d\n", best_char, max_count);

    return 0;
}
