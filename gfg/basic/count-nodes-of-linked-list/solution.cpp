/* Structure of linked list Node
class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    int getCount(Node* head) {
        // Code here
        struct Node* Temp;
        Temp=head;
        int count=0;
        while(Temp!=NULL)
        {
            count=count+1;
            Temp=Temp->next;
        }
        return count;
    }
};