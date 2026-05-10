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
    ListNode* oddEvenList(ListNode* head) {
        if(head==nullptr || head->next==nullptr){
            return head;
        }
        ListNode* temp=head;
        ListNode* curr=head->next;
        ListNode* secondhead=curr;
        while(curr&& curr->next){
            temp->next=curr->next;
            temp=temp->next;
            curr->next=temp->next;
            curr=curr->next;
           
        }
        temp->next=secondhead;
        return head;
     }
};