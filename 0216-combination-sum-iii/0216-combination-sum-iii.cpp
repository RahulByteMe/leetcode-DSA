class Solution {
public:
    vector<vector<int>>v;
    void solve(int i,int arr[],vector<int>&temp,int n,int k){
        if(n==0&&temp.size()==k){
            v.push_back(temp);
            return;
        }
        if (i == 9 || n< 0 || temp.size() > k)

            return;
        temp.push_back(arr[i]);
        solve(i+1,arr,temp,n-arr[i],k);
        temp.pop_back();
        solve(i+1,arr,temp,n,k);


    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>temp;
        int arr[9] = {1,2,3,4,5,6,7,8,9};
        solve(0,arr,temp,n,k);
      return v;
        
    }
};