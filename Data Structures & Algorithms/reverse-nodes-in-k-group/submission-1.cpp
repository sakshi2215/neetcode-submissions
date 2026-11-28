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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head==nullptr) return head;

        ListNode* dummy = new ListNode(-1);
        dummy->next = head;

        ListNode* temp = head;
        int count = 1;
        while(count!=k){
            temp= temp->next;
            if(count!=k && temp==nullptr) return head;
            count++;
        }
        ListNode* next = temp->next;
        temp->next = nullptr;
        ListNode* reversed = reverseList(head);
        dummy->next = reversed;
        head->next = reverseKGroup(next, k);
        return dummy->next;

    }
};
