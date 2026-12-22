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
    void reorderList(ListNode* head) {
        ListNode* curr = head;
        while (curr != NULL && curr -> next != NULL && curr -> next -> next != NULL) {
            ListNode* temp = curr;
            ListNode* prev = curr;
            while (temp -> next != NULL) {
                prev = temp;
                temp = temp -> next;
            }
            temp -> next = curr -> next;
            curr -> next = temp;
            prev -> next = NULL;
            curr = temp -> next;
        }
    }
};
