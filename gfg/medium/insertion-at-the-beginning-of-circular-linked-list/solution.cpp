/* Structure of a Linked List Node
class Node {
  public:
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};*/ 

class Solution {
  public:
    Node* insertAtBeginning(Node* tail, int key) {
        // code here
        Node *temp=(Node*)malloc(sizeof(Node));
        temp->data=key;
        if(tail == nullptr)
        {
            temp->next=temp;
            return temp;
        }
        temp->next=tail->next;
        tail->next=temp;
        return tail;
    }
};