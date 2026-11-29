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
    ListNode* middle(ListNode* head){
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast!=nullptr&&fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }

    ListNode* merge(ListNode* left,ListNode* right){
        ListNode* temp1=left;
        ListNode* temp2=right;
        ListNode* dummy= new ListNode(-1);
        ListNode* result=dummy;
        while(temp1!=nullptr&&temp2!=nullptr){
            if(temp1->val<temp2->val){
                result->next=temp1;
                temp1=temp1->next;
            }
            else{
                result->next=temp2;
                temp2=temp2->next;
            }
            result=result->next;
        }
        if(temp1){
           
                result->next=temp1;
                
        }
        if(temp2){
           
                result->next=temp2;
               
        }
        return dummy->next;
    }

   ListNode* mergesort(ListNode* head){
    if(head==nullptr||head->next==nullptr){
        return head;
    }
    ListNode* mid=middle(head);
    ListNode* left=head;
    ListNode* right=mid->next;
    mid->next=nullptr;
    left=mergesort(left);
    right=mergesort(right);
    return merge(left,right);

   }


public:
    ListNode* sortList(ListNode* head) {

        ListNode* ans=mergesort(head);
        head=ans;
        return head;
        
    }
};