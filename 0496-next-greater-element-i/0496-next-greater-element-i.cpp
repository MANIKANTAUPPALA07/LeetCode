class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        vector<int> ans(n, -1);
        stack<int> st;
        unordered_map<int, int> mpp;

        for(int i = 0;i < m;i++) {
            while(!st.empty() && st.top() < nums2[i]) {
                mpp[st.top()] = nums2[i];
                st.pop();
            }
            st.push(nums2[i]);
        }

        for(int i = 0;i < n;i++) {
            for(auto it : mpp) {
                if(nums1[i] == it.first) {
                    ans[i] = it.second;
                }
            }
        }
        return ans;
    }
};