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
    bool isPalindrome(ListNode* head) {
      ListNode* temp=head;
      vector<int> st;
      while(temp!=NULL){
        st.push_back(temp->val);
        temp=temp->next;
      }  
     int low=0;
     int high=st.size()-1;
     while(low<=high){
       if(st[low]!=st[high]){
          return false;
       }else{
        low++;
        high--;
       } 
     }
      return true;
    }
};