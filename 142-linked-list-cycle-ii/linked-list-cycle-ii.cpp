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
    ListNode *detectCycle(ListNode *head) {
        // slow ptr and fast ptr
        ListNode* sptr = head;
        ListNode* fptr = head;
        while(sptr != nullptr && fptr != nullptr && fptr -> next != nullptr){
            sptr = sptr -> next;
            fptr = fptr -> next -> next;
            if(sptr == fptr){
                sptr = head;
                while(sptr != fptr){
                    sptr = sptr -> next;
                    fptr = fptr -> next;
                }
                return sptr;
            }
        }
        return nullptr;
    }
};