class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> mpp;
        for(int i = 0;i < n;i++) {
            mpp[nums[i]]++;
        }
        
        vector<pair<int,int>> arr(mpp.begin(),mpp.end());
        sort(arr.begin(),arr.end(), [](const pair<int,int>& a,const pair<int,int>& b) {
            if(a.second == b.second) return a.first > b.first;
            return a.second > b.second;
        });

        vector<int> ans;
        for(int i = 0;i < k;i++) {
            ans.push_back(arr[i].first);
        }
        return ans;
    }
};