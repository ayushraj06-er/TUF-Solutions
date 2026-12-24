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
        ListNode* insertAtHead(ListNode* &head, int X) {
            //your code goes here
            ListNode* temp = new ListNode(X); 
            // new → Heap memory mein new node ke liye memory allocate karega.
            // ListNode(val) → New node create karega aur usme val store karega.
            // temp → New node ka address store karega.
            temp->next=head;
            head=temp;
            return head;
        }
};