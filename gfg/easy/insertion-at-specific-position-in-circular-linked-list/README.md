# Insertion at Position in Circular Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the  **head** of a circular linked list, an integer  **x**, and a zero-based position  **pos**, insert a new node containing x at position pos. Return the head of the updated circular linked list.

 **Examples:** 

```
Input: head: 2 -> 3 -> 4, pos = 1, x = 5 

Output: 2 -> 5 -> 3 -> 4

Explanation: The new node with data 5 is inserted at position 1. The list becomes 2 -> 5 -> 3 -> 4.

```

```
Input: head = 2 -> 3 -> 4, pos = 0, x = 1

Output: 1 -> 2 -> 3 -> 4

Explanation: The new node with data 1 is inserted at position 0, making it the new head. The list becomes 1 -> 2 -> 3 -> 4.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T20:56:06.773Z  

```cpp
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

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/insertion-at-specific-position-in-circular-linked-list/1)