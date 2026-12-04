class BrowserHistory {
  struct ListNode {
      string val;
      ListNode *next;
      ListNode *back;
      ListNode(string x) : val(x), next(nullptr),back(nullptr) {}
    
  };
ListNode* cur;
  
public:
    
    BrowserHistory(string homepage) {
     cur = new ListNode(homepage);
        
    }
    
    void visit(string url) {
        ListNode* newnode=new ListNode(url);
        cur->next=newnode;
        newnode->back=cur;
        cur=newnode;
    }
    
    string back(int steps) {
      for(int i=0;i<steps;i++){
        if(!cur->back){
            break;
        }
        cur=cur->back;
      }
      return cur->val;

        
    }
    
    string forward(int steps) {
        for(int i=0;i<steps;i++){
        if(!cur->next){
            break;
        }
        cur=cur->next;
      }
      return cur->val;

        
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */