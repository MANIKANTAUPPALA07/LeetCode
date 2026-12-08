class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pre(n);
        vector<long long> suf(n);
        pre[0] = nums[0];
        suf[n-1] = nums[n-1];
        for(int i = 1;i < n;i++) {
            pre[i] = pre[i - 1] + nums[i];
        } 

        for(int i = n-2;i >= 0;i--) {
            suf[i] = suf[i+1] + nums[i];
        }

        int ans = 0;
        long long mini = LLONG_MAX;
        for(int i = 0;i < n;i++) {
            long long right = 0;
            if(i < n-1) {
                right = (suf[i+1] / (n - 1 - i));
            }
            long long k = abs((pre[i] / (i+1)) - right);
            if(k < mini) {
                ans = i;
                mini = k;
            }
        }
        return ans;
    }
};