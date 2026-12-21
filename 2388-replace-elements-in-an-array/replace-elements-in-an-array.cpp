class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for(auto ops : operations) {
            int val = ops[0];
            int num = ops[1];

            int idx = mp[val];
            nums[idx] = num;
            mp[num] = idx;
        }
        return nums;
    }
};