class Solution {
public:
int gcd(int a, int b) {

        if (b == 0)

            return a;

        return gcd(b, a % b);

    }
    int findGCD(vector<int>& nums) {
        sort(begin(nums),end(nums));
        int n=nums.size();
        int smallest=nums[0];
        int largest=nums[n-1];

        int GCD=gcd(smallest,largest);
        return GCD;
    }
};