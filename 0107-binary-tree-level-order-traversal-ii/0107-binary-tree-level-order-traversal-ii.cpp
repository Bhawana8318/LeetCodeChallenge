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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
         vector<vector<int>>temp;
     
     if (root == nullptr)  
     return {};


        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int levelsize = q.size();
            vector<int>ans;
            while(levelsize--){
                TreeNode *t = q.front();
                q.pop();
                ans.push_back(t->val);

                if(t->left != NULL){
                    q.push(t->left);
                }
                if(t->right != NULL){
                    q.push(t->right);
                }
                 
            }
           
             temp.push_back(ans);
          
        }
        reverse(temp.begin(), temp.end());
        return temp;
     }
};