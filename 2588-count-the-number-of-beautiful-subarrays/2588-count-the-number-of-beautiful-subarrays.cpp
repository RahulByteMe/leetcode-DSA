
class Solution {
public:
    long long beautifulSubarrays(vector<int>& nums) {
        unordered_map<int, long long> mp;
        mp[0] = 1;

        int xr = 0;
        long long ans = 0;

        for (int x : nums) {
            xr ^= x;

            ans += mp[xr];
            mp[xr]++;
        }

        return ans;
    }
};
