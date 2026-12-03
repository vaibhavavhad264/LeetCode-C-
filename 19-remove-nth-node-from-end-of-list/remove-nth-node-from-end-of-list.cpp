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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(-1);
        dummy -> next = head;
        ListNode* fptr = dummy;
        ListNode* lptr = dummy;

        for(int i = 0; i < n; i++) lptr = lptr -> next;

        while(lptr -> next != NULL){
            fptr = fptr -> next;
            lptr = lptr -> next;
        }
        fptr -> next = fptr -> next -> next;
        return dummy -> next;        
    }
};