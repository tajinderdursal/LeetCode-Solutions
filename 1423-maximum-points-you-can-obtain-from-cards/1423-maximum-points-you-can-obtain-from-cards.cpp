class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int low=k-1;
        int high=cardPoints.size();
        int sum=accumulate(cardPoints.begin(),cardPoints.begin()+k,0);
        int maxsum=sum;
       while(low!=-1){
         sum=sum-cardPoints[low]+cardPoints[high-1];
         maxsum=max(maxsum,sum);
        low--;
        high--;
        }

        return maxsum;

        
    }
};