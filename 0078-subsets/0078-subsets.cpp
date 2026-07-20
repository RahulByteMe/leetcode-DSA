class Solution {
public:
    vector<vector<int>>results;
    void subset(int i,vector<int>& nums,vector<int>& temp){
         if(i>=nums.size()){
         results.push_back(temp);
         return ;
         }

        temp.push_back(nums[i]);
        subset(i+1,nums,temp);
        temp.pop_back();
         subset(i+1,nums,temp);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>temp;
       
        subset(0,nums,temp);
        return results;
       
        
    }
};