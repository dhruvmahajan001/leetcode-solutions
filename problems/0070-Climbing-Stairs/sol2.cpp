// ==========================================================
// 70. Climbing Stairs
// Difficulty : Easy
// Language   : C++
// Solution   : #2
// Runtime    : 1 ms (Beats 21%)
// Memory     : 8.6 MB (Beats 13%)
// Link       : https://leetcode.com/problems/climbing-stairs/
// ==========================================================

class Solution {
public:

    // int ways(int n,vector<int>&memo){
    //     if(n<=1) return 1;
    //     if(memo[n]!=-1) return memo[n];
    //     return memo[n]=ways(n-1,memo)+ways(n-2,memo);
    // }
    int climbStairs(int n) {
        // vector<int> memo(n+1,-1);
        vector<int>dp(n+1,1);
        for(int i=2;i<=n;i++){
            dp[i]=dp[i-1]+dp[i-2];
        }
        return dp[n];
    }
};