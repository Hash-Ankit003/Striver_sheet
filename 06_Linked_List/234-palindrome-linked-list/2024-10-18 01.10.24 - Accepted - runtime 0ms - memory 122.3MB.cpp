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
    ListNode* reverselist(ListNode* head){
        if(head==nullptr || head->next==nullptr){
            return head;
        }
        ListNode* newhead=reverselist(head->next);
        ListNode* front=head->next;
        front->next=head;
        head->next=nullptr;
         
        return newhead;
        
    }
    bool isPalindrome(ListNode* head){
        if(head==nullptr || head->next==nullptr){
            return head;
        }
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast->next!=NULL && fast->next->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* temp=head;
        ListNode* temp1=slow;
        ListNode* first=reverselist(slow->next);
        while(first){
            if(first->val!=temp->val){
                ListNode* temp2=reverselist(temp2);
                return false;
            }
            first=first->next;
            temp=temp->next;
        }
        return true;
        
    }
};