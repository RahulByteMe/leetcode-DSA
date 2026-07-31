class Solution {
public:
    int countPrimes(int n) {
        if(n <= 2) return 0;
        vector<int>v(n,1);
        for(long long i=2;i<n;i++){
            if(v[i]==1){
                for(long long j=i*i;j<n;j+=i){
                    v[j]=0;
                }

            }
        }
        long long count=0;
        for(int i=2;i<n;i++){
            if(v[i]==1){
                count++;
            }
        }
        return count;
        
    }
};