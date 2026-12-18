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
    ListNode* partition(ListNode* head, int x) {
        ListNode lesserDummy(0);
        ListNode greaterDummy(0);
        ListNode *lessTail=&lesserDummy;
        ListNode *greaterTail=&greaterDummy;
        for(ListNode *curr=head;curr!=nullptr;curr=curr->next){
            if(curr->val<x){
                lessTail->next=curr;
                lessTail=lessTail->next;
            }
            else{
                greaterTail->next=curr;
                greaterTail=greaterTail->next;
            }
        }
        greaterTail->next=nullptr;
        lessTail->next=greaterDummy.next;
        return lesserDummy.next;
    }
};