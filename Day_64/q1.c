/*Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.


Sample Test Cases:
Input 1:
abcabcbb
Output 1:
3

Input 2:
bbbbb
Output 2:
1

Input 3:
pwwkew
Output 3:
3

*/

#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(const char *s) {
    int lastPos[256];
    for (int i = 0; i < 256; i++) {
        lastPos[i] = -1;
    }

    int maxLen = 0;
    int start = 0;
    int n = strlen(s);

    for (int end = 0; end < n; end++) {
        unsigned char ch = (unsigned char)s[end];
        if (lastPos[ch] >= start) {
            start = lastPos[ch] + 1;
        }
        lastPos[ch] = end;

        int curLen = end - start + 1;
        if (curLen > maxLen) {
            maxLen = curLen;
        }
    }

    return maxLen;
}

int main() {
    char s[1000];

    printf("Enter string: ");
    if (scanf("%999s", s) != 1) {
        return 0;
    }

    int ans = lengthOfLongestSubstring(s);
    printf("%d\n", ans);

    return 0;
}
