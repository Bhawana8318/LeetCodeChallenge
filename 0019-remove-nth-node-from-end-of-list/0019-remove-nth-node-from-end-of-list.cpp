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
    ListNode* removeNthFromEnd(ListNode* head, int n) {

int cnt = 0;
ListNode* temp = head;
while(temp != 0){
    cnt++;
    temp  = temp->next;
};
cnt -= n;
if(cnt == 0 ){
     temp = head;
head = head->next;
delete temp; 
return head;
}
ListNode* cur = head, *prev = NULL;
while(cnt--){
  prev = cur;
  cur = cur->next;  
};
prev->next = cur->next;
delete cur;

return head;


    }
};