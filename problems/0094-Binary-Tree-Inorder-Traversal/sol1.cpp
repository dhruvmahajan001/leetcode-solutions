// ==========================================================
// 94. Binary Tree Inorder Traversal
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 10.9 MB (Beats 52%)
// Link       : https://leetcode.com/problems/binary-tree-inorder-traversal/
// ==========================================================

class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;

        if(root == nullptr) return ans;

        stack<TreeNode*> st;
        TreeNode* curr = root;

        while(curr != nullptr || !st.empty()) {
            while(curr != nullptr) {
                st.push(curr);
                curr = curr->left;
            }

            curr = st.top();
            st.pop();

            ans.push_back(curr->val);
            curr = curr->right;
        }

        return ans;
    }
};