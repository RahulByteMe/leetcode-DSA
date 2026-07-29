class Solution {
public: //even no contain on 1 set bit
    bool isPowerOfTwo(int n) {
        int cnt=0;
        while(n>0){
            int rem=n%2;
            if(rem==1){
                cnt++;
            }
            n=n/2;
        }
        if(cnt==1)
        return true;
        else
        return false;

        
    }
};