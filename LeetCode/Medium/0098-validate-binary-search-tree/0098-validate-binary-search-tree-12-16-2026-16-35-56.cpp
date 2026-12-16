/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    bool helper(TreeNode* node, long long mini , long long maxi){
        if(!node)return true;


        if(node->val <= mini || node->val >= maxi)return false;

        return helper(node->left, mini, node->val) && helper(node->right, node->val , maxi);
    }
public:
    bool isValidBST(TreeNode* root) {
        
        if(!root)return false;

        return helper(root, LLONG_MIN, LLONG_MAX);
    }
};