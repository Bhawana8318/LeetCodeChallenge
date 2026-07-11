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
 // Morris inorder traversal
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int>ans;
        while(root){
        if(!root->left){
            ans.push_back(root->val) ;
            root = root->right;
        }
        // left part exist
        else {
            TreeNode *curr = root->left;
            while(curr->right && curr->right != root){ //left doesnt exist
                curr = curr->right;   
            }
            if(curr->right == NULL){
                ans.push_back(root->val); //note down the data change here
                curr->right = root; // create link
                root = root->left;  // move to left
            }
            else {// alrady traverse 
            curr->right = NULL; // remove the link
            root= root->right; // move to right

            }
        }
        }

        return ans;
    }
};