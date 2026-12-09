class StockSpanner {
        vector<int> st;
public:
    StockSpanner() {
        
    }
    
    int next(int price) {
        int result=0;
        st.push_back(price);
        int s=st.size();
        if(s==1){
            return 1;
        }
        while(st[s-1]<=price){
            result++;
            s--;
            if(s==0){
             break;
            }
        }
        return result;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */