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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
       
        ListNode* dummy=new ListNode(-1);
        dummy->next=head;
        ListNode* prev=dummy;
        ListNode* cur=head;
        int count=1;
        while(count<left){
            prev=cur;
            cur=cur->next;
            count++;
        }
        ListNode* prev2=nullptr;
        ListNode*  l=cur;
        while(count<=right){
            ListNode* nextnode=cur->next;
            cur->next=prev2;
            prev2=cur;
            cur=nextnode;
            count++;

        }
        prev->next=prev2;
        l->next=cur;


        

        
        return dummy->next;
    }
}; 