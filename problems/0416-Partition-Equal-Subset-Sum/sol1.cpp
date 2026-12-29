// ==========================================================
// 416. Partition Equal Subset Sum
// Difficulty : Medium
// Language   : C++
// Solution   : #1
// Runtime    : 135 ms (Beats 55%)
// Memory     : 17.4 MB (Beats 60%)
// Link       : https://leetcode.com/problems/partition-equal-subset-sum/
// ==========================================================

class Solution {
public:
    bool subsetSum(vector<int>&nums,int n,int sum){
        vector<vector<bool>>dp(n+1,vector<bool>(sum+1,false));
        for(int i=0;i<n+1;i++){
            dp[i][0]=true;
        }
        for(int i=1;i<n+1;i++){
            for(int j=1;j<sum+1;j++){
                if(nums[i-1]<=j){
                    dp[i][j]=dp[i-1][j-nums[i-1]] || dp[i-1][j];
                }
                else dp[i][j]=dp[i-1][j];
            }
        }
        return dp[n][sum];
    }

    bool canPartition(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        if(sum%2!=0) return false;
        return subsetSum(nums,nums.size(),sum/2);

    }
};