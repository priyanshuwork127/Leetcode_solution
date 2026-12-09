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
void helper(TreeNode* root,string str,vector<string>& ans){
        if (!root) return;
        str += char('a' + root->val);
        if(root->left){
            helper(root->left,str,ans);
        }
        if(root->right){
            helper(root->right,str,ans);
        }
        if(!root->left && !root->right){
            reverse(str.begin(),str.end());
            ans.push_back(str);
        }
    }
    string smallestFromLeaf(TreeNode* root) {
        if(root!=nullptr){
        vector<string> ans;
        helper(root,"",ans);
        string s=*min_element(ans.begin(),ans.end());
        return s;}
        return "";
    }
};