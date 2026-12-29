// ==========================================================
// 416. Partition Equal Subset Sum
// Difficulty : Medium
// Language   : C++
// Solution   : #2
// Runtime    : 103 ms (Beats 64%)
// Memory     : 13.3 MB (Beats 95%)
// Link       : https://leetcode.com/problems/partition-equal-subset-sum/
// ==========================================================

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        int target=sum/2;
        if(sum%2!=0) return false;
        vector<bool>dp(target+1,false);
            dp[0]=true;
            for(int i=0;i<nums.size();i++){
            for(int j=target;j>=nums[i];j--){
                    dp[j]=dp[j-nums[i]] || dp[j];
            }
            }
            return dp[target];

    }
};