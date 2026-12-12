/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {

        if(head == NULL || head->next == NULL || k == 0)
            return head;

        ListNode* fast = head;
        ListNode* slow = head;

        int counter = 0;
        ListNode* temp = head;

        while(temp != NULL) {
            counter++;
            temp = temp->next;
        }

        int r = k % counter;

        if(r == 0) return head;

        for(int i = 0; i < r; i++) {
            fast = fast->next;
        }

        while(fast->next != NULL) {
            fast = fast->next;
            slow = slow->next;
        }

        fast->next = head;

        ListNode* newHead = slow->next;

        slow->next = NULL;

        return newHead;
    }
};
