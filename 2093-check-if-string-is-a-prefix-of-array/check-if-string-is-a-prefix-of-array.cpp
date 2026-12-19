class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int idx = 0;
        int n = s.length();

        for(auto& word : words){
            if(idx == n) return true;

            int len = word.length();

            if(idx + len > n) return false;
            if(s.substr(idx, len) != word) return false;

            idx += len;
        }

        return (idx == n);
    }
};