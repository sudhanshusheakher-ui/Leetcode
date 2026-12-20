/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* sortList(ListNode* head) {
     ListNode* temp=head;
     vector<int> st;
     while(temp!=NULL){
      st.push_back(temp->val);
      temp=temp->next;
     } 
     sort(st.begin(),st.end());
     int i=0;;
     ListNode* tem=head;
     while(tem!=NULL){
        tem->val=st[i];
        tem=tem->next;
        i++;
     } 
     free(temp);
     free(tem);
     return head; 
    }
};