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
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> temp;

        if (root == nullptr)
            return temp;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int lvlsize = q.size();
            double sum = 0;

            for (int i = 0; i < lvlsize; i++) {
                TreeNode* t = q.front();
                q.pop();

                sum += t->val;

                if (t->left != nullptr)
                    q.push(t->left);

                if (t->right != nullptr)
                    q.push(t->right);
            }

            double avg = sum / lvlsize;
            temp.push_back(avg);
        }

        return temp;
    }
};