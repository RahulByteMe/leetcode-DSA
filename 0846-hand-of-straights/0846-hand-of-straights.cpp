class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n=hand.size();
        sort(begin(hand),end(hand));
        unordered_map<int,int>mp;

        for(int i=0;i<n;i++){
            mp[hand[i]]++;
        }
        if(n%groupSize!=0)return false;

        for(int i=0;i<n;i++){
            if(mp[hand[i]] == 0)
                continue;
    
        
        for(int j=0;j<groupSize;j++){
            int group=hand[i]+j;
            if(mp[group] == 0)
                return false;
            mp[group ]--;   
        }
    }

        

        return true;
    }
};