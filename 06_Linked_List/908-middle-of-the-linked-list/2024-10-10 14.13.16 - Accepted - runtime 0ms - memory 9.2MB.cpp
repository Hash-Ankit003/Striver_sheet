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
    ListNode* middleNode(ListNode* head) {
        ListNode* current=head;
       int count=0;
        while(current){
            count++;
            current=current->next;
        }
        
        count=(count/2);
        current=head;
        for(int i=0;i<count;i++){
            current=current->next;
        }
        // while(current){
        //     cout<<current->val<<" ";
        //     current=current->next;
        // }
   return current;     
    }
};