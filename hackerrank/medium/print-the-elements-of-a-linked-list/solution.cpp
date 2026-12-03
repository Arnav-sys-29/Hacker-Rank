

// Complete the printLinkedList function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
void printLinkedList(SinglyLinkedListNode* head) {

 SinglyLinkedListNode *temp=head;
if(head==NULL)
{
    return;
}
while(temp!=NULL)
{
    cout<<temp->data<<endl;
    temp=temp->next;
}
}

