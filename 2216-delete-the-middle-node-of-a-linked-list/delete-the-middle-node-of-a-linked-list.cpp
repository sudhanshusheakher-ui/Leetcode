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
    ListNode* deleteMiddle(ListNode* head) {
        if(head==NULL ||  head->next==NULL) return NULL;
      int count=0;
      ListNode* temp=head;
      while(temp!=NULL){
        temp=temp->next;
        count++;
      }  
      int mid=(count)/2;
      int cnt=0;
      ListNode* temp1=head;
      while(temp1!=NULL){
       if(cnt==(mid-1)){
        temp1->next=temp1->next->next;
       }
       temp1=temp1->next;
       cnt++;
      }
      free(temp1);
      free(temp);
      return head;
    }
};