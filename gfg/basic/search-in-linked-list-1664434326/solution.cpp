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
    bool searchKey(Node* head, int key) {
        // Code here
        Node* Temp=head;
        while(Temp!=NULL)
        {
            if((Temp->data)==key)
            return true;
            else
            Temp=Temp->next;
        }
        return false;
    }
};
