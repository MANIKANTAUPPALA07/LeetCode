class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n = nums.size();
        vector<int> nms = nums;
        vector<int> ans;
        sort(nums.begin(),nums.end(),greater<int>());
        unordered_map<int , int> mpp;
        for(int i = 0;i < n;i++) {
            int count = 0;
            for(int j = i+1;j < n;j++) {
                if(nums[i] > nums[j]) {
                    count++;
                }
            }
            mpp[nums[i]] = count;
        }

        for(int i = 0;i < n;i++) {
            ans.push_back(mpp[nms[i]]);
        }
        return ans;
    }
};