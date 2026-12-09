class LRUCache {
    struct node{
       int key;
       int value;
       node* back;
       node* next;
       node(int key, int value){
        this->key=key;
       this->value=value;
        back=nullptr;
        next=nullptr;

       }

    };
    node* start=new node(-1,-1);
    node* end=new node(-1,-1);
    unordered_map<int ,node*> mp;int capacity;
    void deletenode(node* adress){
        node* prev=adress->back;
        node* nextnode=adress->next;
        prev->next=nextnode;
        nextnode->back=prev;

    }
    void insertnode(node* adress){
        node* afternode=start->next;
        start->next=adress;
        adress->next=afternode;
        adress->back=start;
        afternode->back = adress;

    } 
public:
     
    LRUCache(int capacity) {
         this->capacity = capacity;
        start->next = end;
        end->back = start;
    }
    
    int get(int key) {
        if(mp.find(key)!=mp.end()){
            node* adress=mp[key];
            deletenode(adress);
            insertnode(adress);
            return adress->value;
        }
        else{
            return -1;
        }
    }
    
    void put(int key, int value) {
         if(mp.find(key)!=mp.end()){
            node* adress=mp[key];
            adress->value=value;
            deletenode(adress);
            insertnode(adress);
           
        }
        else{
            if(mp.size()==capacity){
                node* adress=end->back;
                mp.erase(adress->key);
                deletenode(adress);
            }
            node* newnode=new node(key,value);
            mp[key]=newnode;
            insertnode(newnode);

        }
        
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */