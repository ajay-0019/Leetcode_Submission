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
    ListNode* left;
    bool solve(ListNode* right){
        if(!right){
            return true;
        }
        bool result=solve(right->next);
        if(!result){
            return false;
        }
        if(left->val!=right->val){
            return false;
        }
        left=left->next;
        return true;
    }
    bool isPalindrome(ListNode* head) {
        left=head;
        return solve(head);
    }
};