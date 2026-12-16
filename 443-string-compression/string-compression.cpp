class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int idx = 0;

        for(int i = 0; i < n; i++) {
            int count = 1;
            int j = i + 1;

            while(j < n && chars[j] == chars[j - 1]) {
                count++, j++;
            }

            if(count == 1) {
                chars[idx++] = chars[i];
            } else {
                chars[idx++] = chars[i];
                string str = to_string(count);
                for(auto& ch : str) {
                    chars[idx++] = ch;
                }
            }
            i = j - 1;
        }
        return idx;
    }
};