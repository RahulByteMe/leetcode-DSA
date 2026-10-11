class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int ans=0;
        int n=fruits.size();
        int l=0;
        int r=0;
        unordered_map<int ,int>mp;

        while(r<n){
            mp[fruits[r]]++;
            if(mp.size()<=2){
                ans=max(ans,r-l+1);
            }
            else{
                mp[fruits[l]]--;
                if(mp[fruits[l]]==0){
                    mp.erase(fruits[l]);
                    
                }
                l++;
            }
            r++;
        }
        return ans;
    }
};