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
    bool isEvenOddTree(TreeNode* root) {
        if(root==nullptr){
            return false;
        }
        queue<TreeNode*> q;
        q.push(root);
        int prev;
        int level=0;
        while(!q.empty()){
            int n=q.size();
            if(level%2==0){
                prev=INT_MIN;
            }
            else{
                prev=INT_MAX;
            }
            for(int i=0;i<n;i++){
                TreeNode* curr=q.front();
                q.pop();
                if(level%2==0){
                    if(curr->val%2==0 || prev>=curr->val){
                        return false;
                    }
                }
                else{
                    if(curr->val%2==1 || prev<=curr->val){
                        return false;
                    }
                }
                if(curr->left){
                    q.push(curr->left);
                }
                if(curr->right){
                    q.push(curr->right);
                }
                prev=curr->val;
            }
            level++;
        }
        return true;
    }
};