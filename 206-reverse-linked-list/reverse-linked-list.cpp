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
    ListNode* reverseList(ListNode* head) {
       vector<int> st;
        ListNode* temp=head;
        while(temp!=NULL){
            st.push_back(temp->val);
            
            temp=temp->next;
        }

        int top=st.size()-1;
        ListNode* tail=head;
        while(tail!=NULL){
            tail->val=st[top--];
           
            tail=tail->next;
        }
        return head;
    }
};