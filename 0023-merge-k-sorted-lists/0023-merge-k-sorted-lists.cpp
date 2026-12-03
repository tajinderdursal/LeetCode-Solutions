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
   ListNode* merge(ListNode* l1,ListNode* l2){
    ListNode* dummy= new ListNode(-1);
    ListNode* res=dummy;
    while(l1!=nullptr&&l2!=nullptr){
        if(l1->val<l2->val){
            res->next=l1;
            res=l1;
            l1=l1->next;
        }
        else{
            res->next=l2;
            res=l2;
            l2=l2->next;
        } 
           
    }
    if(l1){
        res->next=l1;
    }
    if(l2){
        res->next=l2;
    }
    
       return dummy->next;
   }
ListNode* sort(vector<ListNode*>& lists,int cur){
   if (cur == lists.size()) {
            return nullptr;
        }

        ListNode* remaining = sort(lists, cur + 1);

        return merge(lists[cur], remaining);



}

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        return sort(lists,0);
        
    }
};