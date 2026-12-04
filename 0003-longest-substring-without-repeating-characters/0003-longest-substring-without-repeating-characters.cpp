class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()==1){
            return 1;
        }
        int low=0;
        int high=0;
       vector<int> hash(256, -1);
        int maxlen=0;
        
        while(high<s.size()){
            if(hash[s[high]]!=-1){
                if(hash[s[high]]>=low){
                    low=hash[s[high]]+1;
                }

            }
           int len=high-low+1;
            maxlen=max(maxlen,len);
            hash[s[high]]=high;

            high++;
        }
        return maxlen;
    }
};