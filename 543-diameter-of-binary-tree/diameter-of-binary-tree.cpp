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
    int maxDiameter=0;
public:
    int diameterOfBinaryTree(TreeNode* root) {
        transition(root);
        return maxDiameter;
    }

     int transition(TreeNode* root){
        if(root==NULL) return 0;
       int right=transition(root->right);
       if(right==-1)return -1; 
       int left=transition(root->left); 
        if(left==-1)return -1;

        maxDiameter=max(maxDiameter,left+right);
       return max(left,right)+1;
    }
    
};