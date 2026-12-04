class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        vector<int> freq(1001,0);

        for(int& num : arr1) {
            freq[num]++;
        }

        int n = arr2.size();
        int cnt = 0;
        for(int& num : arr2) {
            while(freq[num] > 0) {
                arr1[cnt++] = num;
                --freq[num];
            }
        }

        for(int i = 0; i < 1001; i++) {
            while(freq[i] > 0) {
                arr1[cnt++] = i;
                --freq[i];
            }
        }
        return arr1;
    }
};