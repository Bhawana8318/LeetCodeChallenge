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
        if (!root) return {};  
        // If the tree is empty, return an empty result.

        stack<TreeNode*> s1; // stack for left-to-right traversal
        stack<TreeNode*> s2; // stack for right-to-left traversal
        s1.push(root);       // start with root in s1

        vector<vector<int>> result; // final answer: list of levels

        while (!s1.empty() || !s2.empty()) {
            vector<int> level; // temporary vector to store one level

            // Process nodes in s1 → left to right
            while (!s1.empty()) {
                TreeNode* node = s1.top(); 
                s1.pop();                  // remove from s1
                level.push_back(node->val);// collect value for this level

                // push children into s2 for next round (right first, then left)
                if (node->left) s2.push(node->left);
                if (node->right) s2.push(node->right);
            }

            if (!level.empty()) result.push_back(level); 
            // If we collected values for this level, add them to result.

            level.clear(); // reset level before next traversal

            // Process nodes in s2 → right to left
            while (!s2.empty()) {
                TreeNode* node = s2.top();
                s2.pop();                  // remove from s2
                level.push_back(node->val);// collect value for this level

                // push children into s1 for next round (left first, then right)
                if (node->right) s1.push(node->right);
                if (node->left) s1.push(node->left);
            }

            if (!level.empty()) result.push_back(level); 
            // Save this level into result if not empty.

            level.clear(); // reset again for next loop
        }

        return result; // return zigzag traversal
    }
};
