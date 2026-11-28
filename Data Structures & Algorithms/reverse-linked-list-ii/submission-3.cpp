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
     ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr) {
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        return prev;
    }
    
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* prev = new ListNode(-1);
        ListNode* dummy = prev;
        prev->next = head;

        ListNode* temp = head;

        for(int i=1; i<left; i++){
            prev = temp;
            temp = temp->next;
        }
        ListNode* lefts = temp;

        //Getting the right node
        for(int i=left; i< right; i++){
            temp = temp->next;
        }
        ListNode* rights = temp;
        ListNode* next = temp->next;
       
       rights->next = nullptr;
       ListNode* reversed = reverseList(lefts);
       prev->next = rights;
       lefts->next = next;
       return dummy->next;

    }
};