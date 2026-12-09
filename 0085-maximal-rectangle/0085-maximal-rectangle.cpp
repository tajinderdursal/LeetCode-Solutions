class Solution {
    int function(vector<int>& arr){
        stack<int> st;
        int maxi=0;
    for(int i=0;i<arr.size();i++){
        while(!st.empty()&&arr[st.top()]>arr[i]){
            int element=arr[st.top()];st.pop();
            int pse=st.empty()?-1:st.top();int nse=i;
            maxi=max(maxi,element*(nse-pse-1));
        }
        st.push(i);
    }
    while(!st.empty()){
        int element=arr[st.top()];st.pop();
        int nse=arr.size();
        int pse=st.empty()?-1:st.top();
        maxi=max(maxi,element*(nse-pse-1));
    }
return maxi;
    }
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
       vector<vector<int>> psum(
    matrix.size(),
    vector<int>(matrix[0].size(), 0)
);; 
        for(int j=0;j<matrix[0].size();j++){
            int sum=0;
            for(int i=0;i<matrix.size();i++){
                sum+=(matrix[i][j]-'0');
                if(matrix[i][j]=='0'){
                    sum=0;
                }
               psum[i][j]=sum;
            }
        }
        int maxarea=0;
        for(int i=0;i<matrix.size();i++){
            maxarea=max(maxarea,function(psum[i]));
        }
        return maxarea;

        
    }
};