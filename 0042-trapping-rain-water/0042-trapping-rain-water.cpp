class Solution {
public:
    int trap(vector<int>& height) {
      int low=0;
      int high=height.size()-1;
      int total=0;
      int lmax=0;
      int hmax=0;
      while(low<high){
        if(height[low]<=height[high]){
            if(lmax>=height[low]){
              total+=lmax-height[low];
            }
            else{
                lmax=height[low];    
            }
            low++;

        }
        else{
             if(hmax>=height[high]){
                total+=hmax-height[high];
             }
             else{
                hmax=height[high];
             }
             high--;
        }

      }
      return total;

        
    }
};