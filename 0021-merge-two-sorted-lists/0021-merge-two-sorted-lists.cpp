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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* dummy=new ListNode(-1);
        ListNode* cur=dummy;
        ListNode* temp1=list1;
        ListNode* temp2=list2;

        while(temp1!=nullptr&&temp2!=nullptr){
            
            if(temp1->val<temp2->val){
                ListNode* newnode=new ListNode(temp1->val);
                cur->next=newnode;
                cur=newnode;
                temp1=temp1->next;

            }
            else{
                 ListNode* newnode=new ListNode(temp2->val);
                cur->next=newnode;
                cur=newnode;
                temp2=temp2->next;
            }
        }
        if(temp1!=nullptr){
            while(temp1!=nullptr){
             ListNode* newnode=new ListNode(temp1->val);
                cur->next=newnode;
                cur=newnode;
                temp1=temp1->next;}

        }
        if(temp2!=nullptr){
            while(temp2!=nullptr){
             ListNode* newnode=new ListNode(temp2->val);
                cur->next=newnode;
                cur=newnode;
                temp2=temp2->next;}

        }

        return dummy->next;
    }
};