class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n=nums.size();
        int maxE=INT_MIN;
        int idx=0;
        for(int i=0;i<n;i++){
            if(nums[i]>maxE){
                maxE=nums[i];
                idx=i;
            }
        }

        int minE=INT_MAX;
        int indx=0;
        for(int i=0;i<n;i++){
            if(nums[i]<minE){
                minE=nums[i];
                indx=i;
            }
        }

        int a = min(idx, indx);

        int b = max(idx, indx);

        int option1 = b + 1;             

        int option2 = n - a;              

        int option3 = (a + 1) + (n - b);  

        return min({option1, option2, option3});


    }
};