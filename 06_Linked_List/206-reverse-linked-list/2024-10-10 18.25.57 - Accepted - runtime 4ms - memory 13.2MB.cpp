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
    ListNode* reverseList(ListNode* head) {
        ListNode* temp=head;
        stack<int> data;
        while(temp){
            data.push(temp->val);
            temp=temp->next;
        }
        temp=head;
        while(temp)
        {
            temp->val=data.top();
            data.pop();
            temp=temp->next;
        }
        return head;
    }
};