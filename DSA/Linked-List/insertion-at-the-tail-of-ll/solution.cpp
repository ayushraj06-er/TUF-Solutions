/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
        ListNode* insertAtTail(ListNode* &head, int X) {
            //your code goes here
            ListNode*temp=new ListNode(X);
            ListNode*ptr=head;
            if(head==NULL){
               head=temp;
               return head;
            }
            while(ptr->next!=NULL){
                ptr=ptr->next;
            }
            ptr->next=temp;
            return head;
        }
};