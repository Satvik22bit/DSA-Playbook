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

    int maxi=0;
    int find(TreeNode*root){
         if(!root)return 0;
       int lh=find(root->left);
       int rh=find(root->right);
       maxi=max(lh+rh,maxi);
       return 1+max(lh,rh);
    }
    int diameterOfBinaryTree(TreeNode* root) {
    if(!root)return 0;
      find(root);
      return maxi;

    }
};