class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int> freq(26, 0);

        for(char& ch : s) {
            freq[ch - 'a']++;
        }
        sort(freq.begin(), freq.end());

        int start = 0;
        while(freq[start] == 0) {
            start++;
        }

        int deletions = 0;
        for(int i = start; i < 26 - k; i++) {
            deletions += freq[i];
        }
        return deletions;
    }
};