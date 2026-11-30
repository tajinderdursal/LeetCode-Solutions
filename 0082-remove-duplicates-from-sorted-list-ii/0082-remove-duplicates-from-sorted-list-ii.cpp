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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy=new ListNode(-101);
        dummy->next=head;
        ListNode* cur=head;
        ListNode* prev=dummy;

        while(cur!=nullptr){
            if(cur->next!= nullptr&&cur->val==cur->next->val){
                int dup=cur->val;
                while(cur!= nullptr&&cur->val==dup){
                    cur=cur->next;
                }
               prev->next=cur;
            }
            else{
                prev=cur;
                cur=cur->next;
            }

            
        }
        return dummy->next;
        
    }
};