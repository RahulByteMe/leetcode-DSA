class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left=0;
        int n = nums.size();
        
        int maxlen=0;
        int ans=0;
        for ( int right=0 ; right < n ; right++){
            if ( nums[right]==0) k--;
            
            
                while(k <0){
                    if ( nums[left]==0) k++;
                    left++;
                }
            ans = right-left +1;

            maxlen = max(ans, maxlen);


        }
        return maxlen;
    }
    
};