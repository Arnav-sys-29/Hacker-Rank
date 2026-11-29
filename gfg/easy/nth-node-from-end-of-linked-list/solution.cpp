/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
        // code here
        Node *fast=head;
        Node *slow=head;
        for(int i=0;i<k;i++)
        {
            if(fast==NULL)
            {
                return -1;
            }
            fast=fast->next;
        }
        while(fast!=NULL)
        {
            fast=fast->next;
            slow=slow->next;
        }
        return slow->data;
    }
};