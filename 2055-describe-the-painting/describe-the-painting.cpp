class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        map<long long, long long> mp;

        for(auto& seg : segments){
            mp[seg[0]] += seg[2];
            mp[seg[1]] -= seg[2];
        }

        vector<vector<long long>> ans;
        long long sum = 0;
        long long prev = 0;
        for(auto& [pos, change] : mp){
            if(prev < pos && sum > 0) ans.push_back({prev, pos, sum});
            sum += change;
            prev = pos;
        }
        return ans;
    }
};
