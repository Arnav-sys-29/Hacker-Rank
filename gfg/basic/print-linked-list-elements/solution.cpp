/* Structure for Link list node
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> printList(Node *head) {
        // code here
        struct Node* Temp;
        Temp=head;
        vector<int> arr;
        while(Temp!=NULL)
        {
            arr.push_back(Temp->data);
            Temp=Temp->next;
        }
        return arr;
    }
};