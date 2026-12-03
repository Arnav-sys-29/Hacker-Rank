# Size of Doubly Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given a doubly linked list. The task is to find the number of nodes in the doubly linked list.

 **Examples:** 

```
Input: head = 1 <-> 2 <-> 3 <-> 4
Output: 4
Explanation: The size of the liked list is 4 which is the number of nodes in it
```

```
Input: head = 1 <-> 2
output: 2
Explanation: The size of the liked list is 2 which is the number of nodes in it. 
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T20:41:34.308Z  

```cpp
/*
class Node {
  public:

    int data;
    Node* next;
    Node* prev;

    Node(int x) {
        data = x;
        next = nullptr;
        prev = nullptr;
    }
};
*/
class Solution {
  public:
    int findSize(Node *head) {
        // Code Here
        Node *temp=head;
        int size=0;
        while(temp!=NULL)
        {
            size++;
            temp=temp->next;
        }
        return size;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/size-of-doubly-linked-list--114556/1)