/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        if(head==nullptr || head->next==nullptr){
            return nullptr;
        }
        unordered_map<ListNode*,int> map;
        ListNode* temp=head;
        int i=0;
        while(temp){
            if(map.find(temp)!=map.end()){
                return temp;
            }
        map[temp]=1;
        temp=temp->next;
        }
        return nullptr;
    }
};