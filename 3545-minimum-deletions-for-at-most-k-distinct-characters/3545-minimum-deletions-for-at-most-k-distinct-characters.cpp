class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<int , int> mpp;
        for(int i = 0;i < n;i++) {
            mpp[s[i]]++;
        }
        vector<pair<int,int>> vec(mpp.begin(),mpp.end());

        sort(vec.begin(),vec.end(), [](const pair<int,int>& a, const pair<int,int>& b) {
            return a.second > b.second;
        });

        int ans = 0;
        for(int i = k;i < vec.size();i++) {
            ans += vec[i].second;
        }
        return ans;
    }
};