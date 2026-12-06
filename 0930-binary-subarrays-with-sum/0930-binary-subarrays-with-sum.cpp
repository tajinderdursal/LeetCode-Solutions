class Solution {
    int function(vector<int>& nums, int goal){
        int low=0;
        int high=0;
        int sum=0;
        int count=0;
        while(high<nums.size()){
            sum+=nums[high];
            if(goal<0){
                return 0;
            }
            while(sum>goal){
                sum-=nums[low];
                low++;
            }
            count+=(high-low+1);
            high++;
        }
        return count;
    }
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return function(nums,goal)-function(nums,goal-1);
    }
};