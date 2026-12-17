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
    int kthSmallest(TreeNode* root, int k) {
        int ans = 0;
        int count = 0;

        TreeNode* curr = root;
        while(curr){

            if(curr->left == NULL){
                count++;

                if(count == k){
                    ans = curr->val;

                }

              curr = curr->right;
            }else{

                // two cases either we have been through left or not
                TreeNode* mover = curr->left;
                while(mover->right != NULL && mover->right != curr){
                    mover = mover->right;
                }

                if(mover->right == NULL){
                    // never been to right
                    mover->right = curr;
                    curr = curr->left;
                }
                else{
                    count++;
                    if(count == k){
                          ans = curr->val;
                    }

                    mover->right = nullptr;

                    curr=curr->right;
                }
            }

        }
        return ans;

    }
};