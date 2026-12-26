// ==========================================================
// 41. First Missing Positive
// Difficulty : Hard
// Language   : C++
// Solution   : #1
// Runtime    : 3 ms (Beats 44%)
// Memory     : 74.5 MB (Beats 64%)
// Link       : https://leetcode.com/problems/first-missing-positive/
// ==========================================================

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {

        int n = nums.size();

        for(int i = 0; i < n; i++)
        {
            while(nums[i] > 0 &&
                  nums[i] <= n &&
                  nums[i] != nums[nums[i]-1])
            {
                swap(nums[i], nums[nums[i]-1]);
            }
        }

        for(int i = 0; i < n; i++)
        {
            if(nums[i] != i + 1)
                return i + 1;
        }

        return n + 1;
    }
};