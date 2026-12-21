class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int pos[1000001];        
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            pos[nums[i]] = i;
        }

        for(auto ops : operations) {
            int val = ops[0];
            int num = ops[1];

            int idx = pos[val];
            nums[idx] = num;
            pos[num] = idx;
        }
        return nums;
    }
};