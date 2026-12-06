## 01. Linked List Traversal

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/print-linked-list-elements/1)

### Problem Description

**Task:** Given the head of a singly linked list, return an array containing the values of its nodes.Examples:Input: Output: [1, 2, 3, 4, 5]

#### Examples

##### Example 1

- **Explanation:** The linked list contains 6 elements [10, 20, 30, 40, 50, 60]. The elements are printed in a single line.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-06 22:47:44
- **Status:** Correct
- **Marks:** 1

```cpp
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
        vector<int>temp1;
        Node* temp=head;
        
        while(temp!=NULL){
            temp1.push_back(temp->data);
            temp=temp->next;
        }
        
      return temp1;  
    
        
    }
};
```

*Generated on: 12/6/2026, 10:48:19 PM*