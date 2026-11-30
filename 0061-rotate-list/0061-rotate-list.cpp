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
        if(head==nullptr||head->next==nullptr){
            return head;
        }
        ListNode* dummy=new ListNode(-1);
        dummy->next=head;

        ListNode* cur=head;
        ListNode* tail=head;
        int count=0;
        while(cur!=nullptr){
            tail=cur;
            cur=cur->next;
            count++;
        }
        k=k%count;
        if(k==0){
            return dummy->next;
        }
        int d=count-k;
        cur=dummy->next;
        while(d>1){
            cur=cur->next;
            d--;
        }
        ListNode* next=cur->next;
        cur->next=nullptr;
        tail->next=dummy->next;
        dummy->next=next;

        return dummy->next;
        
    }
};