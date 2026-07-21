/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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
    TreeNode* build(vector<int>& arr, int l, int r) {
        if (l > r) return nullptr;
        int m = (l + r) / 2;
        TreeNode* root = new TreeNode(arr[m]);
        root->left = build(arr, l, m - 1);
        root->right = build(arr, m + 1, r);
        return root;
    }
public:
    TreeNode* sortedListToBST(ListNode* head) {
        vector<int> arr;
        while (head) {  // store value in an array first 
            arr.push_back(head->val);
             head = head->next;
              }
        return build(arr, 0, arr.size() - 1); // call this fun  
    }
};
