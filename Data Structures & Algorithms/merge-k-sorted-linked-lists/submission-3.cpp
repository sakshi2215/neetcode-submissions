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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>,
                       greater<pair<int, ListNode*>>>
            minheap;
        ListNode* temp = new ListNode(-1);
        ListNode* dummy = temp;
        
        for(int i=0; i<lists.size(); i++){
            if(lists[i]!=nullptr) minheap.push({lists[i]->val, lists[i]});
        }

        while(!minheap.empty()){
            pair<int, ListNode*> top = minheap.top();
            minheap.pop();
            temp->next = new ListNode(top.first);
            temp = temp->next;
            if(top.second->next!=nullptr){
                minheap.push({top.second->next->val, top.second->next});
            }
        }
        return dummy->next;
    }
};
