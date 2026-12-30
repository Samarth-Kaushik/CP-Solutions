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
    ListNode* swapPairs(ListNode* head) {
        if(head == NULL || head->next == NULL) return head;
        ListNode* curr = head;
        ListNode* prev = head;
        curr = curr->next;
        head = curr;
        while(curr != NULL){
            ListNode* fwd = curr->next;
            curr->next = prev;
            if(fwd == NULL || fwd->next == NULL){
                prev->next = fwd;
                break;
            }
            prev->next = fwd->next;
            prev = fwd;
            if(!prev) return head;
            curr = prev->next;
        }
        return head;
    }
};