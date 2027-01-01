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
    ListNode* solve(ListNode* l1, ListNode* l2,int carry){
        if(l1==nullptr && l2==nullptr){
            if(carry==0){
                return nullptr;
            }
            return new ListNode(carry);
        }
        int sum=carry;
        if(l1){
            sum+=l1->val;
        }
        if(l2){
            sum+=l2->val;
        }
        ListNode* node = new ListNode(sum%10);
        carry = sum/10;
        ListNode* l1_1 = nullptr;
        if(l1 != nullptr){
            l1_1=l1->next;
        }
        ListNode* l2_2 = nullptr;
        if(l2 != nullptr){
            l2_2=l2->next;
        }
        node->next = solve(l1_1,l2_2,carry);

        return node;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        return solve(l1,l2,0);
    }
};
