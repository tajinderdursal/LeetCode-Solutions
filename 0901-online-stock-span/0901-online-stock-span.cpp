class StockSpanner {
        stack<pair<int,int>> st;
        int count=-1;
public:
    StockSpanner() {
     count=-1;
    }
    
    int next(int price) {
        int ans;
        count++;
        while(!st.empty()&&st.top().first<=price){
          st.pop();
        }
        ans=count-(st.empty()?-1:st.top().second);
        st.push({price,count});
        return ans;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */