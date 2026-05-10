/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
     vector<vector<int>> result;
     if(root==nullptr){
        return result;
     }   
     queue<TreeNode*>nodesqueue;
     nodesqueue.push(root);
     bool left_to_right=true;
     while(!nodesqueue.empty()){
        int Size=nodesqueue.size();
        vector<int>row(Size);
        for(int i=0;i<Size;i++){
            TreeNode* node=nodesqueue.front();
            nodesqueue.pop();
            int index=(left_to_right)?i:Size-1-i;
            row[index]=node->val;
            if(node->left){
                nodesqueue.push(node->left);
            }
            if(node->right){
                nodesqueue.push(node->right);
            }
        }
        left_to_right=!left_to_right;
        result.push_back(row);
     }
     return result;
    }
};