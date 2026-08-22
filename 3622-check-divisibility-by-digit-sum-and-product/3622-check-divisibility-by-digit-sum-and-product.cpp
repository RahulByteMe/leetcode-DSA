class Solution {
public:
    bool checkDivisibility(int n) {
        int digit=0;
        int sum=0;
        int prod=1;
        int num=n;

        while(n>0){
            digit=n%10;
            sum+=digit;
            prod*=digit;
            n=n/10;
        }
        int s=sum+prod;
        if(num%s==0){
            return true;
        }
        else return false;
        
    }
};