class Solution {
public:
    string compressedString(string word) {
        int n = word.length();
        int i = 0;
        string res = "";
        res.reserve(word.size() * 2);

        while(i < n) {
            char ch = word[i];
            int count = 0;

            while(i < n && word[i] == ch) {
                count++,i++;
                if(count == 9) {
                    res.push_back((count + '0'));
                    res.push_back(ch);
                    count = 0;
                }
            }
            if(count > 0) {
                res.push_back((count + '0'));
                res.push_back(ch);
            }
        }
        return res;
    }
};