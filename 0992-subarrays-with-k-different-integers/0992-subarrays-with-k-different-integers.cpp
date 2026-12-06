class Solution {
    int function(vector<int>& nums, int k){
        int low=0;
        int high=0;
        int count=0;
        unordered_map<int ,int> mp;
        while(high<nums.size()){
            mp[nums[high]]++;
            while(mp.size()>k){
                mp[nums[low]]--;
                if(mp[nums[low]]==0){
                    mp.erase(nums[low]);
                }
                low++;
            }
            count+=(high-low+1);
            high++;
        }
        return count;


    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return function(nums,k)-function(nums,k-1);
    }
};