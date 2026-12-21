class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long  ans=0;
        int low=0;
       int high=0;
        while(high<nums.size()){
            if(nums[high]==nums[low]){
                high++;
            }
            else{
                long long len = high - low;
                ans += len * (len + 1) / 2;
                low=high;
            }
        }
        long long len=high-low;
        ans+=len*(len+1)/2;
        return ans;
        
        
    }
};