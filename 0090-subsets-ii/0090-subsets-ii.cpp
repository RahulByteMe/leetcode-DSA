class Solution {
public:
    vector<vector<int>>v;

    void solve(int i,vector<int>& nums,vector<int>& temp){
       if(i>=nums.size()){
        v.push_back(temp);
        return;
       }
       temp.push_back(nums[i]);
       solve(i+1,nums,temp);
       temp.pop_back();
       while (i + 1 < nums.size() && nums[i] == nums[i + 1]){

            i++;
          } 
           
       solve(i+1,nums,temp);
        
     }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> temp;
        sort(begin(nums),end(nums));
        solve(0,nums,temp);
        return v;
        
    }
};