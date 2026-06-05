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
    bool isPalindrome(ListNode* head) {
if(!head || !head->next) return true;

      int cnt = 0;
      ListNode *temp = head;
      while(temp){
        cnt++;
        temp =temp->next;
      };
     cnt /= 2;
ListNode *cur = head, *prev = NULL;
while(cnt--){
    prev = cur;
    cur = cur->next; 
};
prev->next = NULL;
ListNode *front;
prev = NULL;
while(cur){
    front = cur->next;
    cur->next = prev;
    prev = cur;
    cur = front;
}
//  prev is pointing to second list 
//  hrad is pointing to first list 

ListNode *head1 = head , *head2 = prev;

// check palindrome
while(head1){
if(head1->val != head2->val)
return 0;
head1 = head1->next;
head2 = head2->next;
}

return true;

    }

    
};