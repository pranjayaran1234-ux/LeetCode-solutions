// Title: Palindrome Number
            // Difficulty: Easy
            // Language: C
            // Link: https://leetcode.com/problems/palindrome-number/

        revhalf=(revhalf*10)+(x%10);
    }
        x/=10;
    return (x==revhalf) || (x==revhalf/10);
}

    while(x>revhalf){
    revhalf=0;
        return 0;
    }
    int revhalf;
#include<stdio.h>
bool isPalindrome(int x) {
    if(x<0 || (x%10==0 && x!=0)){
