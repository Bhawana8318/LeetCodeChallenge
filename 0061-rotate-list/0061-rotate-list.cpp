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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head== NULL || head->next == NULL)
        return head;

        // cnt number of nodes 
        int cnt = 0;
        ListNode* temp =head;
        while(temp){
            cnt++;
            temp = temp->next;

        };
        
        k= k%cnt;
        if(k==0){
            return head;
        }
        cnt -= k;
        ListNode *cur = head, *prev = NULL;
        while(cnt--){
            prev = cur;
            cur = cur->next;
        };
        prev->next = NULL;
ListNode *tail = cur;
while(tail->next!=NULL){
    tail = tail->next;
};
  tail->next = head;
  head = cur;
  return head;


    }
};