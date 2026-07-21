class Solution {
public:
    
    
    int numSubseq(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int ans=0;
        int n=nums.size();
        int i = 0;
        int mod=1e9+7;

        int j = n - 1;
        
        vector<int> power(n);

        power[0] = 1;

        for (int i = 1; i < n; i++){

            power[i] = (2LL * power[i-1]) % mod;
        }

        while (i <= j) {

            if (nums[i] + nums[j] <= target) {

                ans =(ans+ power[j - i])%mod;
                i++;

            } else {

                j--;

            }

        }

       return ans;
    }
};