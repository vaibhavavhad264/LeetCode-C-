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
        ListNode* sptr = head;
        ListNode* fptr = head;

        while(sptr != NULL && fptr != NULL && fptr -> next != NULL){
            sptr = sptr -> next;
            fptr = fptr -> next -> next;
            if(sptr == fptr){
                sptr = head;
                while(sptr != fptr){
                    fptr = fptr -> next;
                    sptr = sptr -> next;
                }
                return sptr;
            }
            
        }
        return NULL;
    }
};