class Solution {
public:
    string Compress(string& s) {
        int n = s.length();
        int i = 0;
        string res;
        res.reserve(n * 2);

        while(i < n) {
            char ch = s[i];
            int count = 0;

            while(i < n && s[i] == ch) {
                count++, i++;
            }
            if(count > 0) {
                res.push_back(count + '0');
                res.push_back(ch);
            }
        }
        return res;
    }

    string countAndSay(int n) {
        string res = "1";
        while(n > 1) {
            res = Compress(res);
            n--;
        }
        return res;
    }
};