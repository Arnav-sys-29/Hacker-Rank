

// Complete the insertNodeAtTail function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
SinglyLinkedListNode* insertNodeAtTail(SinglyLinkedListNode* head, int data) {
SinglyLinkedListNode *newNode=(SinglyLinkedListNode*)malloc(sizeof(SinglyLinkedListNode));
newNode->data=data;
newNode->next=NULL;
SinglyLinkedListNode *temp=head;
if(head==NULL)
{
    head=newNode;
    return head;
}
while(temp->next!=NULL)
{
    temp=temp->next;
}
temp->next=newNode;
return head;
}

