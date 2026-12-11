// ==========================================================
// 48. Rotate Image
// Difficulty : Medium
// Language   : C++
// Solution   : #2
// Runtime    : 0 ms (Beats 100%)
// Memory     : 10.1 MB (Beats 38%)
// Link       : https://leetcode.com/problems/rotate-image/
// ==========================================================

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // Transpose , n*n is a sq matrix 
        for (int i=0; i<matrix.size(); i++){
            for(int j=i+1; j<matrix.size(); j++){
                swap(matrix[i][j], matrix[j][i]); 
            }
        // revrse
            reverse(matrix[i].begin(), matrix[i].end());
        }
        
    }
};