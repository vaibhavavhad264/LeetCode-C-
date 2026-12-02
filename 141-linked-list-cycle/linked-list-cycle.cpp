/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        // Start a slow and fast pointer
        ListNode* slowPtr = head;
        ListNode* fastPtr = head;

        while(slowPtr != nullptr && fastPtr != nullptr && fastPtr -> next != nullptr){
            fastPtr = fastPtr -> next -> next;
            slowPtr = slowPtr -> next;

            if(fastPtr == slowPtr) return true;
        }
        return false;
    }
};