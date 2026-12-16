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
        }else if(list2==nullptr){
            return list1;
        }
        ListNode* l1=list1;
        ListNode* l2=list2;
        ListNode* l3 = new ListNode(min(l1->val, l2->val));
        ListNode* ans=l3;
        if(l1->val>=l2->val){
            l2=l2->next;
        }else{
            l1=l1->next;
        }
        while(l1&&l2){
            if(l1->val>l2->val){
                l3->next=new ListNode(l2->val);
                l3=l3->next;
                l2=l2->next;
            }else{
                l3->next=new ListNode(l1->val);
                l3=l3->next;
                l1=l1->next;
            }
        }
        while(l1){
            l3->next=new ListNode(l1->val);
            l3=l3->next;
            l1=l1->next;
        }
        while(l2){
            l3->next=new ListNode(l2->val);
            l3=l3->next;
            
            l2=l2->next;
        }
        return ans;
    }
};