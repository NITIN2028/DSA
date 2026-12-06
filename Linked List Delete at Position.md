## 01. Linked List Delete at Position

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/delete-a-node-in-single-linked-list/1)

### Problem Description

**Task:** Given the head of a linked list and an integer x, delete the node at position x and return the updated head of the linked list.Note: Positions use 1-based indexing. If the only node is deleted, the list becomes empty and nothing is printed for it.Examples: Input: x = 4,Output: 1 - > 2 - > 3 - > 5Explanation: After deleting the node at the 4th position, the linked list is asInput: x = 6,Output: 2 - > 5 - > 7 - > 8 - > 99Explanation: After deleting the node at 6th position, the linked list is as

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-06 23:02:43
- **Status:** Correct
- **Marks:** 2

```cpp
/* Structure of a Linked List node
class Node {
public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};*/

class Solution {
  public:
    Node* deleteNode(Node* head, int x) {
        if(head==NULL) return NULL;
        
        if(x==1){
            Node* temp = head;
            head=head->next;
            
            delete temp;
            return head;
        }
        Node*temp=head;
        for(int i=1;i<x-1;i++){
            temp=temp->next;
        }
        
        Node*del=temp->next;
        temp->next=del->next;
        
        delete del;
        
        return head;
        
        
        
    }
};
```

*Generated on: 12/6/2026, 11:03:27 PM*