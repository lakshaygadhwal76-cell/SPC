/*
Reverse Each Word of a Sentence bookmark_border
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW
*/
#include <stdio.h>
#include <string.h>

static void reverse_range(char *s, int left, int right) {
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    char s[205];
    if (fgets(s, sizeof(s), stdin) == NULL) {
        return 0;
    }

    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

    int start = 0;
    for (int i = 0; i <= (int)len; i++) {
        if (s[i] == ' ' || s[i] == '\0') {
            reverse_range(s, start, i - 1);
            start = i + 1;
        }
    }

    printf("%s\n", s);

    return 0;
}
