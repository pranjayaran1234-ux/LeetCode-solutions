// Title: Palindrome Number
            // Difficulty: Unknown
            // Language: C
            // Link: https://leetcode.com/problems/palindrome-number/

#include<stdio.h>
bool isPalindrome(int x) {
    if(x<0 || (x%10==0 && x!=0)){
        return 0;
    }
    int revhalf;
    revhalf=0;
    while(x>revhalf){
        revhalf=(revhalf*10)+(x%10);
        x/=10;
    }
    return (x==revhalf) || (x==revhalf/10);
}

