class Solution {
public:
    string convert(string s, int numRows) {
        int n = numRows;
        int m = s.size();
        if(n == 1 || m <= n) return s;
        int j = 0;
        string ans;
        while(j < n) {
            int k = 2 * (n - 1) - 2*j;
            int i = j;
            while(i < m) {
                ans.push_back(s[i]);
                if(j > 0 && j < n-1 && i+k < m) {
                    ans.push_back(s[i+k]);
                }
                i += 2 * (n-1);
            }
            j++;
        }
        return ans;
    }
};