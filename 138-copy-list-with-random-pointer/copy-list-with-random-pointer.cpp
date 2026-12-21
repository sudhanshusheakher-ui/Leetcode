/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
      Node* temp=head;
      map<Node*,Node*> mpp;
      while(temp!=NULL){
        Node* new_node=new Node(temp->val);
        mpp[temp]=new_node;
        temp=temp->next;
      }
      temp=head;
      Node* copy_node=new Node(0);
      Node* curr=copy_node;
      while(temp!=NULL){
         Node* copy_node=mpp[temp];
         copy_node->next=mpp[temp->next];
         copy_node->random=mpp[temp->random];
         temp=temp->next;

      }
     return mpp[head];
    }
};