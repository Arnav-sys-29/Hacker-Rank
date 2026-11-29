/*
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    void printList(Node* head) {
        // code here
        struct Node* Temp;
        Temp=head;
        while(Temp!=NULL)
        {
            cout<<Temp->data<<" ";
            Temp=Temp->next;
        }
    }
};