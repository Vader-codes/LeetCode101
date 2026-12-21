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
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(!root)return false;
        
        queue<pair<TreeNode* , int>>q;
        q.push({root, targetSum - root->val});

        while(!q.empty()){



            int size = q.size();

            for(int i=0; i<size; i++){

                auto[node, leafSum] = q.front();
                q.pop();

                if(leafSum == 0 && node->left == NULL && node->right == NULL)return true;

                if(node->left){
                    q.push({node->left, leafSum -node->left->val });
                }if(node->right){
                    q.push({node->right, leafSum - node->right->val});
                }
            }
        }
        return false;
    }
};