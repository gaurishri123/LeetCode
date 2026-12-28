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
    int leftHeight(TreeNode* root){
        if(root==NULL){
            return 0;
        }
        int lh=leftHeight(root->left);
        int rh=leftHeight(root->right);

        return 1+max(lh,rh);
    }

    int rightHeight(TreeNode* root){
        if(root==NULL){
            return 0;
        }
        int rh=rightHeight(root->right);
        int lh=leftHeight(root->left);
    
        return 1+max(rh,lh);
    }

    bool isBalanced(TreeNode* root) {
        if(root==NULL){
            return true;
        }
        int left=leftHeight(root->left);
        int right=rightHeight(root->right);
        if(abs(left-right)>1){
            return false;
        }

    //these checks are done to check each node  individually if each one of them is balanced or not
    //if either is unbalanced, the whole tree is unbalanced
    
        bool leftCheck=isBalanced(root->left);
        bool rightCheck=isBalanced(root->right);

        if(!leftCheck || !rightCheck){
            return false;
        }
        return true;
    }
};