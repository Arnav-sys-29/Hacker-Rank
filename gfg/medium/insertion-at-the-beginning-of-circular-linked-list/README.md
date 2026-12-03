# Insert at Beginning of Circular Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given  **tail**  of a Circular Linked List and an integer key representing a node. Insert the given key node at the beginning of the circular linked list.
 **Note:** 

- You don't have to print anything, just return the head of the modified list.
- Nodes may consist of duplicate values.

 **Examples:** 

```
Input: key = 5,
    
Output: 5 -> 1 -> 7 -> 8 -> 10
Explanation: After inserting 5 at the beginning of the given circular linked list, it has elements as 5, 1, 7, 8, 10.
   

```

```
Input: key = 1,
   
Output: 1 -> 2 -> 5 -> 7 -> 8 -> 10
Explanation: After inserting 1 at the beginning of the given circular linked list, it has elements as 1, 2, 5, 7, 8, 10.
   
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T20:24:49.317Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/insertion-at-the-beginning-of-circular-linked-list/1)