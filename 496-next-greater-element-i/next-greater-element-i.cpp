class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        for(int i = 0; i < nums1.size(); i++){
            int result = greaterNumber(nums2, nums1[i]);
            ans.push_back(result);
        }
        return ans;
    }

    int greaterNumber(vector<int>& nums2, int num){
        for(int i = 0; i < nums2.size(); i++){
            if(nums2[i] == num){
                for(int j = i + 1; j < nums2.size(); j++){
                    if(nums2[j] > num) return nums2[j];
                }
                return -1;
            }
        }
        return -1;
    }
};