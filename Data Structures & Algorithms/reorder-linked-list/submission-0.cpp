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
    void reorderList(ListNode* head) {
        vector<ListNode*>arr;
        ListNode* temp=head;
        while(temp){
            arr.push_back(temp);
            temp = temp->next;
        }
        ListNode* curr = head;
        int n =arr.size();
        for(int i=0;i<n;i++){
            int idx;
            if(i%2==0){
                idx = i/2;
            }
            else{
                idx = n-1-i/2;
            }
                
            curr->next = arr[idx];
            curr = curr->next;
        }
        curr->next = nullptr;
    }
};
