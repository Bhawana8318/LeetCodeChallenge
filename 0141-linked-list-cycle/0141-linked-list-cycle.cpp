/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:

bool check (vector<ListNode*> &visited , ListNode *cur){
for(int i =0; i<visited.size(); i++){
    if(visited[i] == cur)
    return 1;
}
return 0;
} 
    bool hasCycle(ListNode *head) {
         ListNode *cur = head;
         vector<ListNode*> visited;

        //  traverse the node 
        while(cur != NULL){
            // node is alrreday or not 
            if ( check(visited, cur))
            return 1;
            visited.push_back(cur);
            cur = cur->next;

            
        }
        return 0;
    }
};