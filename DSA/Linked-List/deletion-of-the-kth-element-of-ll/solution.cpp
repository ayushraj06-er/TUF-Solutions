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
        ListNode* deleteKthNode(ListNode* &head, int k) {
            // Your code goes here
            if(k==1){
                return head->next;
            }
            int cnt=2;
            ListNode*temp=head;
            while(cnt<k){
                temp=temp->next;
                cnt++;
            }
            temp->next=temp->next->next;
            //temp->next->next=NULL;
            return head;

        }
};
