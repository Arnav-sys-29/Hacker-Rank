/* Structure of Linked List Node
class Node {
 public:
    int data ;
    Node *next ;

    Node(int x) {
        data = x ;
        next = nullptr ;
    }
};
*/

class Solution {
  public:
    Node* reverseList(Node* head) {
        // code here
        Node *Cnode, *Pnode, *Nnode;
        if (head==NULL)
        return  head;
        Cnode=head;
        Nnode=Cnode->next;
        Cnode->next=NULL;
        while(Nnode!=NULL)
        {
            Pnode=Cnode;
            Cnode=Nnode;
            Nnode=Nnode->next;
            Cnode->next=Pnode;
        }
        head=Cnode;
        return head;
        
    }
};