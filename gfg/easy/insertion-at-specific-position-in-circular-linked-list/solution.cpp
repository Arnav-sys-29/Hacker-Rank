/* Structure of circular linked list Node
class Node {
  public:
    Node* next;
    int data;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};*/
class Solution {
  public:
    Node* insertNodeAtPos(Node* head, int pos, int x) {
        // code here
        Node *newNode=(Node*)malloc(sizeof(Node));
        newNode->data=x;
        if(head==nullptr)
        {
            newNode->next=newNode;
            return newNode;
        }
        if(pos==0)
        {
            Node *tail=head;
            while(tail->next!=head)
                tail=tail->next;
            newNode->next=head;
            tail->next=newNode;
            return newNode;
        }
        Node *curr=head;
        for(int i=0;i<pos-1;i++)
        {
            curr=curr->next;
        }
        newNode->next=curr->next;
        curr->next=newNode;
        return head;
    }
};
