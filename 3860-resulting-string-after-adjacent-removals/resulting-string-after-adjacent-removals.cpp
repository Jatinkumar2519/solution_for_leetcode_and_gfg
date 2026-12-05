class Solution {
public:
    string resultingString(string str) {

        auto next = [&](char ch)->char{
            int x = (ch - 'a');
            x = (x + 1) % 26;

            return (char)('a' + x);
        };

        auto prev = [&](char ch)->char{
            int x = (ch - 'a');
            x = (((x - 1) % 26) + 26) % 26;

            return (char)('a' + x);
        };

        stack<char> s;
        for(auto& ch : str){
            if(!s.empty() && (s.top() == prev(ch) || s.top() == next(ch))){
                s.pop();
            }
            else{
                s.push(ch);
            }
        }

        string res;
        while(!s.empty()){
            res.push_back(s.top());
            s.pop();
        }

        reverse(res.begin(), res.end());
        return res;
    }
};