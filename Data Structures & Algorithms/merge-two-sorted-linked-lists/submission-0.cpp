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
        if(list1==nullptr && list2==nullptr){
            return nullptr;
        }
        if(list1==nullptr){
            return list2;
        }
        if(list2==nullptr){
            return list1;
        }
        vector<int>ans;
        while(list1!=nullptr){
            ans.push_back(list1->val);
            list1=list1->next;
        }
        while(list2!=nullptr){
            ans.push_back(list2->val);
            list2=list2->next;
        }
        sort(ans.begin(), ans.end());
        ListNode* head = new ListNode(ans[0]);
        ListNode* curr = head;

        for(int i = 1; i < ans.size(); i++) {
            curr->next = new ListNode(ans[i]);
            curr = curr->next;
        }   
        return head;
    }
};
