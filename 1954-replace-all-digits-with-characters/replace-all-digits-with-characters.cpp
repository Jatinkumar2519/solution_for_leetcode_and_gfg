class Solution {
public:
    string replaceDigits(string s) {
        char prev;
        for(int i = 0; i < s.length();i++){
            if(isdigit(s[i])){
                s[i] = prev + (s[i] - '0');
            }
            else{
                prev = s[i];
            }
        }
        return s;
    }
};