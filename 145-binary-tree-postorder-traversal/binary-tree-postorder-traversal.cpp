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
    vector<int> postorderTraversal(TreeNode* root) {
        TreeNode* node=root;
        stack<TreeNode*> st;
        vector<int> postorder;
        while(true){
            if(node!=NULL){
                postorder.push_back(node->val);
                st.push(node);
                node=node->right;
            }else{
                if(st.empty()==true) break;
                node=st.top();
                st.pop();
                
                node=node->left;
            }
        }
        reverse(postorder.begin(),postorder.end());
        return postorder;
    }
};