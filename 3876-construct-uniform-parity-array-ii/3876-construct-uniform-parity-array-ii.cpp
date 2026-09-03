class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int n=nums1.size();
        sort(begin(nums1),end(nums1));


        if(nums1[0]%2!=0){
            for(int i=1;i<n;i++){
                if(nums1[i]%2==0&&(nums1[i]-nums1[0]<1)){
                    return false;
                }
            }
            
        }else if(nums1[0]%2==0){
            for(int i=1;i<n;i++){
                if(nums1[i]%2!=0){
                    return false;
                }
            }

        }
        return true;
    }
};