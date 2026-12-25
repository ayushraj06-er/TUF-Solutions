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
    ListNode* insertAtKthPosition(ListNode* &head, int X, int K) {

        if(K < 1) return head;

        ListNode* temp = new ListNode(X);

        if(K == 1){
            temp->next = head;
            head = temp;
            return head;
        }

        ListNode* ptr = head;
        int cnt = 1;

        while(ptr != NULL && cnt < K-1){
            ptr = ptr->next;
            cnt++;
        }

        if(ptr == NULL){
            delete temp;
            return head;
        }

        temp->next = ptr->next;
        ptr->next = temp;

        return head;
    }
};