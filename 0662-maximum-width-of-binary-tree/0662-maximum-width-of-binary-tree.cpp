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
    int widthOfBinaryTree(TreeNode* root) {

        // If the tree is empty, its width is 0
        if (root == nullptr) return 0;

        // Store each node along with its index
        // first  = node pointer
        // second = index of that node
        queue<pair<TreeNode*, unsigned long long>> q;

        // Root starts at index 0
        q.push({root, 0});

        // Store the maximum width found so far
        unsigned long long ans = 0;

        // Traverse the tree level by level using BFS
        while (!q.empty()) {

            // Number of nodes at the beginning of this level
            // Keep this fixed while processing the current level
            int size = q.size();

            // Index of the first (leftmost) node at this level
            // We use it as the base for index normalization
            unsigned long long base = q.front().second;

            // Store the first and last normalized indices
            unsigned long long leftIndex = 0;
            unsigned long long rightIndex = 0;

            // Process exactly the nodes belonging to this level
            for (int i = 0; i < size; i++) {

                // Get the node and its index from the front
                TreeNode* curr = q.front().first;
                unsigned long long index = q.front().second;

                // Remove the current node from the queue
                q.pop();

                // Normalize the index to reduce overflow risk
                index -= base;

                // First node gives the leftmost index
                if (i == 0) {
                    leftIndex = index;
                }

                // Last node gives the rightmost index
                if (i == size - 1) {
                    rightIndex = index;
                }

                // Left child index = 2 * index + 1
                if (curr->left != nullptr) {
                    q.push({
                        curr->left,
                        2 * index + 1
                    });
                }

                // Right child index = 2 * index + 2
                if (curr->right != nullptr) {
                    q.push({
                        curr->right,
                        2 * index + 2
                    });
                }
            }

            // Width includes all positions between the endpoints,
            // even positions where nodes are missing
            unsigned long long width =
                rightIndex - leftIndex + 1;

            // Update the maximum width
            ans = max(ans, width);
        }

        return static_cast<int>(ans);
    }
};
