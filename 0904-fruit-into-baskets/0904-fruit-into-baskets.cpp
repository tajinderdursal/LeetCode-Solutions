class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int low=0;
        int high=0;
        int maxlen=0;
        map<int, int> mp;
        while(high<fruits.size()){
            mp[fruits[high]]++;
            if(mp.size()>2){
                mp[fruits[low]]--;
                if(mp[fruits[low]]==0)mp.erase(fruits[low]);
                low++;
            }
            if(mp.size()<=2){

            maxlen=max(maxlen,high-low+1);
            }
            high++;
        }
        return maxlen;
        
    }
};