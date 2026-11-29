
class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        map<long long, long long> mp;

        for (auto segment : segments) {
            mp[segment[0]] += segment[2];
            mp[segment[1]] -= segment[2];
        }

        vector<vector<long long>> ans;
        long long sum = 0;
        long long prev = 0;

        for (auto [pos, change] : mp) {

            if (sum > 0 && prev < pos) {
                ans.push_back({prev, pos, sum});
            }

            sum += change;
            prev = pos;
        }

        return ans;
    }
};
