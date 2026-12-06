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
    ListNode* middleNode(ListNode* head) {
      ListNode* temp=head;
      vector<int> st;

      while(temp!=NULL){
        st.push_back(temp->val);
        temp=temp->next;
      }
      int i=st.size()/2;
      int count=0;
     ListNode* tem=head;
     ListNode* dl=head;
     while(tem!=NULL){
        count++;
        if(count==i){
            dl=tem->next;
        }
        tem=tem->next;
     }
     free(temp);
     free(tem);
     return dl;
    }
};