class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, -1);
        stack<int> helperStack;

        for (int i = 2 * n - 1; i >= 0; i--) {
            int idx = i % n;
            int element = nums[idx];

            while (!helperStack.empty() && helperStack.top() <= element) {
                helperStack.pop();
            }

            if (i < n && !helperStack.empty()) {
                ans[idx] = helperStack.top();
            }

            helperStack.push(element);
        }

        return ans;
    }
};