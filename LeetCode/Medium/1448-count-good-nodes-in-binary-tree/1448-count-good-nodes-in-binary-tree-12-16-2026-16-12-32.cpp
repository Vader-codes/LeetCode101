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
    int goodNodes(TreeNode* root) {

        if(!root)return 0;

        queue<pair<int, TreeNode*>>q;

        q.push({root->val, root});

        int count =0;

        while(!q.empty()){

              int size = q.size();

              for(int i=0; i<size; i++){

                    auto [maxi, node] = q.front();
                    int val = node->val;
                    q.pop();

                    if(val >= maxi)count++;

                    if(node->left){
                         maxi = max(maxi, val);
                        q.push({maxi, node->left});
                    }
                    if(node->right){
                        maxi = max(maxi, val);
                        q.push({maxi, node->right});
                    }
              }
              
        }
              return count;
        
    }
};