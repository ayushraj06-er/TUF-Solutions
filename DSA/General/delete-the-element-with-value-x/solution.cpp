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
        ListNode* deleteNodeWithValueX(ListNode* &head, int X) {

            //your code goes here
            ListNode*temp=head;
            if(temp->next==NULL && X==temp->data){

                delete temp;
                return NULL;
            }
            if(temp->data==X && temp->next!=NULL){
                head=temp->next;
                delete temp;
                return head;
            }
            while(temp->next!=NULL && temp->next->data!=X){
                temp=temp->next;
            }
            if(temp->next==NULL){
                return head;
            }else{
                temp->next=temp->next->next;
            }
            return head;
        }
};