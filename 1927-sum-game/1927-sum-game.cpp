class Solution {
public:
    bool sumGame(string num) {
        int n = num.size();

        int sum1 = 0, sum2 = 0;
        int q1 = 0, q2 = 0;

        for(int i = 0; i < n / 2; i++) {

            if(num[i] == '?')
                q1++;
            else
                sum1 += num[i] - '0';

            if(num[n - i - 1] == '?')
                q2++;
            else
                sum2 += num[n - i - 1] - '0';
        }

        int diff = sum1 - sum2;
        int qdiff = q2 - q1;

      
        if((q1 + q2) % 2 == 1)
            return true;

        if(2 * diff == 9 * qdiff)
            return false;

        return true;
    }
};