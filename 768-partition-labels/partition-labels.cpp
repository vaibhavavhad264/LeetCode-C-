class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> partitions;
        for(int i = 0; i < s.size();){
            int startIdx = i;
            int endIdx = s.find_last_of(s[startIdx]);
            for(int j = startIdx + 1; j <= endIdx - 1; j++){
                int lastIdxChar = s.find_last_of(s[j]);
                if(lastIdxChar > endIdx) endIdx = lastIdxChar;
            }
            partitions.push_back(endIdx - startIdx + 1);
            i = endIdx + 1;
        }

       return partitions;
    }
};