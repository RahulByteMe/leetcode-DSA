class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(begin(nums),end(nums));
        int l=nums[0];
        int n=nums.size();
        vector<int>ans;

        for(int i=0;i<n;i++){
            while(l<nums[i]){
                ans.push_back(l);
                l++;
            }
            l=l+1;
        }


        return ans;
    }
};