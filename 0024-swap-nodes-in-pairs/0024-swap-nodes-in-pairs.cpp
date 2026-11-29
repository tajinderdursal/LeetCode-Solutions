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
        ListNode* dummy=new ListNode(-1);
        dummy->next=head;
        ListNode* prev=dummy;
        ListNode* cur=head;
        ListNode* first = nullptr;
        int count=1;
        while(cur!=nullptr){
            if(count%2==1){
                first=cur;
                cur=cur->next;
                count++;
            }
            else{
                ListNode* temp=cur->next;
               prev->next=cur;
               cur->next=first;
               first->next=temp;
                count++;
                prev=first;
                cur=temp;
            }
        }
         head = dummy->next;
        delete dummy;


        return head;
        
    }
};