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
    void answer(TreeNode* root,int& ans,vector<int>& level){
        if(root==nullptr){
            return;
        }
        queue<TreeNode*> q;
        int sum=0;
        int l=0;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            for(int i=0;i<n;i++){
                TreeNode* curr=q.front();
                q.pop();
                sum+=curr->val;
                if(curr->left!=nullptr){
                    q.push(curr->left);
                }
                if(curr->right!=nullptr){
                    q.push(curr->right);
                }
            }
            l++;
            if(ans<sum){
                level.clear();
                level.push_back(l);
                ans=sum;
            }
            else if(ans==sum){
                level.push_back(l);
            }
            sum=0;
        }
    }
    int maxLevelSum(TreeNode* root) {
        int ans=INT_MIN;
        vector<int> level;
        answer(root,ans,level);
        int ans2= *min_element(level.begin(),level.end());
        return ans2;
    }
};