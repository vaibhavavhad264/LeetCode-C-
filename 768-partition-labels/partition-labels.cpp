class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> cnt(26, INT_MIN);
        for(int i = 0; i < s.length(); i++) cnt[s[i] - 'a'] = i;

        vector<int> ans;
        int start = 0;
        int end = 0;
        for(int i = 0; i < s.length(); i++){
            end = max(end, cnt[s[i] - 'a']);
            if(i == end){
                ans.push_back(end - start + 1);
                start = i + 1;
            }
        }
        return ans;
    }
};