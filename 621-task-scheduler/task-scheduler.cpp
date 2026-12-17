class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26] = {0};
        int maxFreq = 0;

        for (char t : tasks) {
            maxFreq = max(maxFreq, ++freq[t - 'A']);
        }

        int maxCount = 0;
        for (int f : freq) {
            if (f == maxFreq) maxCount++;
        }

        int intervals = (maxFreq - 1) * (n + 1) + maxCount;
        return max((int)tasks.size(), intervals);
    }
};