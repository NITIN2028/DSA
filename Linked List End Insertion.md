## 01. Linked List End Insertion

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/linked-list-insertion-1587115620/1)

### Problem Description

**Task:** You are given the head of a Singly Linked List and a value x, insert that value x at the end of the LinkedList and return the head of the modified Linked List.Examples :Input: x = 6, Output: 1 - > 2 - > 3 - > 4 - > 5 - > 6

#### Examples

##### Example 1

- **Explanation:** We can see that 6 is inserted at the end of the linkedlist.

##### Example 2

- **Input:**
```text
x = 1, Output: 4 - > 5 - > 1Explanation: We can see that 1 is inserted at the end of the linked list.
```

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-06 23:16:52
- **Status:** Correct
- **Marks:** 1

```cpp
/*
class Node {
  public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};
*/

class Solution {
  public:
    Node *insertAtEnd(Node *head, int x) {

        Node* newnode = new Node(x);

        // If linked list is empty
        if(head == NULL) {
            return newnode;
        }

        Node* temp = head;

        // Reach the last node
        while(temp->next != NULL) {
            temp = temp->next;
        }

        // Connect new node
        temp->next = newnode;

        return head;
    }
};
```

*Generated on: 12/6/2026, 11:23:18 PM*