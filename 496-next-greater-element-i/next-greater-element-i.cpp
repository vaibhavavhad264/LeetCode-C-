class Solution {
public:
    // vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
    //     vector<int> ans;
    //     for(int i = 0; i < nums1.size(); i++){
    //         int result = greaterNumber(nums2, nums1[i]);
    //         ans.push_back(result);
    //     }
    //     return ans;
    // }

    // int greaterNumber(vector<int>& nums2, int num){
    //     for(int i = 0; i < nums2.size(); i++){
    //         if(nums2[i] == num){
    //             for(int j = i + 1; j < nums2.size(); j++){
    //                 if(nums2[j] > num) return nums2[j];
    //             }
    //             return -1;
    //         }
    //     }
    //     return -1;
    // }

    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();
        vector<int> nextGreaterEle(n);
        stack<int> helperStack;

        for(int i = n - 1; i >= 0; i--){
            int element = nums2[i];
            // if empty, no next greter element
            if(helperStack.empty()){
                helperStack.push(element);
                nextGreaterEle[i] = -1;
                continue;
            }

            // if top() of stack is greater, it is next greater

            if(helperStack.top() > element){
                nextGreaterEle[i] = helperStack.top();
                helperStack.push(element);
                continue;
            }

            // remove all element smaller than element
            while(!helperStack.empty() && helperStack.top() <= element) helperStack.pop();

            if(helperStack.empty()) nextGreaterEle[i] = -1;
            else nextGreaterEle[i] = helperStack.top();

            helperStack.push(element);
        }
        
        unordered_map<int, int> nextGreaterMap;
        for(int i = 0; i < n; i++) nextGreaterMap[nums2[i]] = nextGreaterEle[i];
        vector<int> ans;
        ans.reserve(nums1.size());
        for(int num : nums1) ans.push_back(nextGreaterMap[num]);
        return ans;
    
    }

    
};