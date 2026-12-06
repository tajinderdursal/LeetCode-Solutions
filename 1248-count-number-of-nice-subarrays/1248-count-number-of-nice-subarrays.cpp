class Solution {
     int function(vector<int>& nums, int goal){
        int low=0;
        int high=0;
        int sum=0;
        int count=0;
        while(high<nums.size()){
            sum+=(nums[high])%2;
            if(goal<0){
                return 0;
            }
            while(sum>goal){
                sum-=(nums[low])%2;
                low++;
            }
            count+=(high-low+1);
            high++;
        }
        return count;
    }
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return function(nums,k)-function(nums,k-1);
    }
};