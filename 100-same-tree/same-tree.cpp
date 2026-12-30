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
    bool isSameTree(TreeNode* p, TreeNode* q) {

       TreeNode* node1=p;
       TreeNode* node2=q;
       vector<int> st1;
       vector<int> st2;
       stack<TreeNode*>t1;
       stack<TreeNode*>t2;
       while(true){
        if((node1==NULL)!=(node2==NULL)) return false;
        if(node1!=NULL && node2!=NULL){
            t1.push(node1);
            t2.push(node2);
            node1=node1->left;
            node2=node2->left;
        }else{
            if(t1.size()!=t2.size()) return false;
            if(t1.empty()==true && t2.empty()==true) break;
            node1=t1.top();
            node2=t2.top();
            t1.pop();
            t2.pop();
            st1.push_back(node1->val);
            st2.push_back(node2->val);
            node1=node1->right;
            node2=node2->right;
        }
       } 
       for(int i=0;i<st1.size();i++){
        if(st1[i]!=st2[i]){
           return false;
        }
       }
       return true;
    }
};