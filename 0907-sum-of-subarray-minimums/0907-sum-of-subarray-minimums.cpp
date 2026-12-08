class Solution {
    vector<int> findPSE(vector<int>& arr) {
    int n = arr.size();
    vector<int> pse(n);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }

        pse[i] = st.empty() ? -1 : st.top();

        st.push(i);
    }

    return pse;
}

vector<int> findNSE(vector<int>& arr) {
    int n = arr.size();
    vector<int> nse(n);
    stack<int> st;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && arr[st.top()] > arr[i]) {
            st.pop();
        }

        nse[i] = st.empty() ? n : st.top();

        st.push(i);
    }

    return nse;
}


public:
    int sumSubarrayMins(vector<int>& arr) {
         int n=arr.size();
        vector<int> pse = findPSE(arr);
        vector<int> nse = findNSE(arr);
        long long total=0;
        long long mod = 1e9 + 7;
        for(int i=0;i<arr.size();i++){
            long long l=nse[i]-i;
            long long r=i-pse[i];
            total = (total + (r * l % mod) * arr[i]) % mod;
            
        }

        return total;


        
    }
};