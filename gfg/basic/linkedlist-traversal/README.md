# Print Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given a linked list that contains integer elements. Iterate through the given list and print its elements separated by a space.

 **Examples:** 

```
Input:

Output: 1 2 3 4
Explanation: Iterating through the linked list prints 1, 2, 3, and 4.
```

```
Input:

Output: 2 7 10 9 8 
Explanation: Iterating through the linked list prints 2, 7, 10, 9 and 8.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T11:48:20.375Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/linkedlist-traversal/1)