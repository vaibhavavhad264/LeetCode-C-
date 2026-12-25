class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[](vector<int> &a,vector<int> &b){
            return a[0]<b[0];
        });

        vector<vector<int>> ans;
        vector<int> res=intervals[0];
        for(int i=1;i<intervals.size();i++)
        {
            if(intervals[i][0] <= res[1])
            {
                res[1]=max(intervals[i][1],res[1]);
            }
            else
            {
                ans.push_back(res);
                res=intervals[i];
            }
        }
        ans.push_back(res);
        return ans;
    }
};