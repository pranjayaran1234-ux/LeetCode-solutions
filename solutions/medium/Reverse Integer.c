// Title: Reverse Integer
            // Difficulty: Medium
            // Language: C
            // Link: https://leetcode.com/problems/reverse-integer/

#include <limits.h>
int reverse(int x) {
    int rev;
    rev = 0;
    int new;
    while (x != 0) {
        int new = x % 10;
        x /= 10;
        if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && new > 7)) {
            return 0;
