class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > p;

        unordered_map<int,int> mp;
        vector<int> ans;

        for(int num : nums) {
            mp[num]++;
        }

        for(auto it : mp) {
            int num = it.first;
            int freq = it.second;

            p.push({freq, num});

            if(p.size() > k) {
                
                p.pop();
            }
        }

        while(!p.empty()) {
            ans.push_back(p.top().second);
            p.pop();
        }

        return ans;
    }
};