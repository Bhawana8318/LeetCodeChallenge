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
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        // Dummy node to simplify edge cases
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* prev = dummy;   // points to node before the pair
        ListNode* cur = head;     // points to first node in the pair

        while (cur && cur->next) {
    
            ListNode* nextPair = cur->next->next; // node after the pair
            ListNode* second = cur->next;         // second node in the pair

            // Swap
            second->next = cur;       // second points to first
            cur->next = nextPair;     // first points to next pair
            prev->next = second;      // prev points to second (new head of pair)

            // Move pointers forward
            prev = cur;               // prev becomes the last node of swapped pair
            cur = nextPair;           // cur moves to next pair
        }

        return dummy->next; // new head
    }
};
