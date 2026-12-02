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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* dummy=new ListNode(-1);
        dummy->next=head;
        ListNode* prevg=dummy;
        while(true){
            ListNode* kth=prevg;
            for(int i=0;i<k&&kth!=nullptr;i++){
                kth=kth->next;
            }
            if(kth==nullptr){
                break;
            }
            ListNode* nextg=kth->next;
            ListNode* prev=kth->next;
            ListNode* cur=prevg->next;
            while(cur!=nextg){
                ListNode* nextnode=cur->next;
                cur->next=prev;
                prev=cur;
                cur=nextnode;
            }
            ListNode* temp=prevg->next;
            prevg->next=kth;
            prevg=temp;
            
        }
        return dummy->next;
        
    }
};