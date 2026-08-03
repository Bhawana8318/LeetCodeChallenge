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

    int computeGCD(int a, int b) {
        // Ensure a is the larger value and b is the smaller value
        if (b > a) std::swap(a, b);
        while (b != 0) {
            int remainder = a % b;
            a = b;
            b = remainder;
        }
        return a;
    }
    
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        // If the list is empty or has only one node, return it as is
        if (!head || !head->next) return head;
        
        ListNode* currentNode = head;  // The current node in the original list
        ListNode* nextNode = head->next;  // The node immediately after the current node

        while (nextNode) {
            // Compute the GCD of the values in the current and next nodes
            int gcdValue = computeGCD(currentNode->val, nextNode->val);
            
            // Create a new node with the GCD value and insert it between the current and next nodes
            ListNode* gcdNode = new ListNode(gcdValue);
            currentNode->next = gcdNode;  // Link the current node to the new GCD node
            gcdNode->next = nextNode;  // Link the new GCD node to the next node
            
            // Move to the next pair of nodes
            currentNode = nextNode;
            nextNode = nextNode->next;
        }
        
        return head;  // Return the head of the modified list
    }
};