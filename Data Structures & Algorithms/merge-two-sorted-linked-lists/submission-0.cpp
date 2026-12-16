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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* ptr1=list1;
        ListNode* ptr2=list2;
        //ListNode dummy(0);//object
        ListNode* dummy = new ListNode(0);
        ListNode* newlist=dummy;

        while(ptr1 && ptr2){
            if(ptr1->val<=ptr2->val){
                newlist->next = ptr1;
                ptr1 = ptr1->next;
            }
            else{
                newlist->next = ptr2;
                ptr2 = ptr2->next;
            }
            newlist = newlist->next;
        }
        if(!ptr1){
            newlist->next = ptr2;
        }
        if(!ptr2){
            newlist->next = ptr1;
        }

        return dummy->next;
    }
};
