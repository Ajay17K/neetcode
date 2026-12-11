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
    ListNode* solve(ListNode* curr){
        if(curr ==nullptr || curr->next ==nullptr){
            return curr;
        }
        ListNode* newNext = curr->next;
        ListNode* newHead = solve(curr->next);
        newNext->next = curr;
        curr->next = nullptr;
        return newHead;

    }
    ListNode* reverseList(ListNode* head) {
        return solve(head);;
    }
};
