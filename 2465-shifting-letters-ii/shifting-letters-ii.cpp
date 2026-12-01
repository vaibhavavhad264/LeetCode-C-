class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        vector<int> diff(n + 1, 0);

        for(auto& shift : shifts){
            int end = shift[1];
            int start = shift[0];
            int change = (shift[2] == 1) ? 1 : -1;

            diff[start] += change;
            diff[end + 1] -= change;
        }    
        int curr = 0;
        for(int i = 0; i < n; i++){
            curr += diff[i];
            int shifted = ((s[i] - 'a' + curr) % 26 + 26) % 26;
            s[i] = 'a' + shifted;
        }
        return s;
    }
};