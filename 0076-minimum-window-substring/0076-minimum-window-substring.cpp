class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> hash(256,0);
        int low=0;
        int high=0;
        int min=INT_MAX;
        int start=-1;
        int count=0;
         for(int i=0;i<t.size();i++){
            hash[t[i]]++;
         }
         while(high<s.size()){
            if(hash[s[high]]>0){
                count++;
            }
            hash[s[high]]--;
            while(count==t.size()){
              if(min>high-low+1){
                min=high-low+1;
                start=low;
              }
              hash[s[low]]++;
              if(hash[s[low]]>0){
                count--;
              }
              low++;

            }


       high++;
         }

        return (start==-1)?"":s.substr(start,min);
    }
};