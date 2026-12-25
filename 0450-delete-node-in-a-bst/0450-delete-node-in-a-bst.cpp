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
  TreeNode* findmin(TreeNode* root){
    while(root->left != NULL){
        root = root->left;
    }
    return root;
  }
    TreeNode* deleteNode(TreeNode* root, int key) {
        
        //base case 
      if(root == NULL)
      return NULL;
  

  //search for the node 
      if(key < root->val){
        root->left = deleteNode(root->left,key);
      }
      else if(key > root->val){
        root->right = deleteNode(root->right , key);
      }  
      else { // node found
        //case 1 no left child
        if(root->left == NULL){
            return root->right;
        } // no right child 
        else if(root->right == NULL){
            return root->left;
        }
        // two children
        TreeNode* successor = findmin(root->right);
        root->val = successor->val;
        root->right= deleteNode(root->right, successor->val);
      }
      return root;
    }
};