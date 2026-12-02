// ==========================================================
// 9. Palindrome Number
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 4 ms (Beats 77%)
// Memory     : 8.7 MB (Beats 35%)
// Link       : https://leetcode.com/problems/palindrome-number/
// ==========================================================

class Solution {
public:
    bool isPalindrome(int x) {

        if(x < 0){
            return false;
        }

        int num = x;
        long long ans = 0;

        while(num != 0){
            int digit = num % 10;
            ans = (ans * 10) + digit;
            num = num / 10;
        }

        return ans == x;
    }
};