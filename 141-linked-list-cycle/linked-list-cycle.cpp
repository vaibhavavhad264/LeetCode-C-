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
        // Define slow and fast pointer

        ListNode* sptr = head;
        ListNode* fptr = head;
        while(sptr != NULL && fptr != NULL && fptr -> next != NULL){
            fptr = fptr -> next -> next;
            sptr = sptr -> next;
            if(fptr == sptr) return true;
        }
        return false;
    }
};