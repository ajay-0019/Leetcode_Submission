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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==nullptr || head->next==nullptr){
            return head;
        }
        unordered_set<int> s;
        ListNode* ans=head;
        ListNode* prev=nullptr;
        while(ans){
            if(s.find(ans->val)!=s.end()){
                prev->next=ans->next;
                delete ans;
                ans=prev->next;
            }else{
                s.insert(ans->val);
                prev=ans;
                ans=ans->next;
            }
        }
        return head;
    }
};