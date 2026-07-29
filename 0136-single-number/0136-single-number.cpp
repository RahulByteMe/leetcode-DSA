class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int XOR =0;
       // sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            XOR=XOR ^nums[i];
        }
        return XOR;
        
    }
};