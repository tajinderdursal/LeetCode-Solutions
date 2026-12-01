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
    ListNode* oddEvenList(ListNode* head) {
        ListNode* dummy1=new ListNode(-1);
        ListNode* dummy2=new ListNode(-2);
        ListNode* l1=dummy1;
        ListNode* l2=dummy2;
        ListNode* cur=head;
        int count=1;
        while(cur!=nullptr){
            if(count%2==1){
                l1->next=cur;
                l1=cur;
            }
            else{
                l2->next=cur;
                l2=cur;
            }
            count++;
            cur=cur->next;
        }
        l1->next=dummy2->next;
        l2->next=nullptr;
        return dummy1->next;
    }
};