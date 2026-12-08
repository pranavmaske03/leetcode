class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;

        for(int& num : nums) {
            totalSum += num;
        }
        
        long long leftSum = 0;
        long long minDiff = INT_MAX;
        int result = 0;

        for(int i = 0; i < n; i++) {
            leftSum += nums[i];
            
            long long leftAvg = leftSum / (i + 1);
            long long rightAvg = 0;

            if(i != n - 1) {
                rightAvg = (totalSum - leftSum) / (n - i - 1);
            }

            long long diff = abs(rightAvg - leftAvg);

            if(diff < minDiff) {
                minDiff = diff;
                result = i;
            }
        }
        return result;
    }
};