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
        ListNode* insertBeforeX(ListNode* &head, int X, int val) {
            //your code goes here
            ListNode*temp=new ListNode(val);
            ListNode*ptr=head;
            if(ptr->next==NULL){
                if(ptr->data==X){
                    temp->next=ptr;
                    head=temp;
                    return head;
                }
            }else if(ptr->data==X){
                temp->next=ptr;
                 head=temp;
                return head;
            }
            
            while(ptr->next!=NULL && ptr->next->data!=X){
                ptr=ptr->next;
            }
            if(ptr->next==NULL){
                return head;
            }else{
                temp->next=ptr->next;
                ptr->next=temp;
            }
            
            return head;
        }
};