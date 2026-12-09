class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<int>> map;
        for(auto& mp : mappings){
            map[mp[0]].insert(mp[1]);
        }

        int n = s.length();
        int m = sub.length();

        for(int i = 0;i + m - 1 < n;i++){

            bool flag = true;

            for(int j = 0;j < m && flag;j++){
                char ch = sub[j];

                if(ch != s[i + j]){
                    if(map[ch].count(s[i + j])){
                        ch = s[i + j];
                    }
                    else{
                        flag = false;
                    }
                }

                // cout<< ch;
            }

            // cout<< endl;
            if(flag) return true;
        }

        return false;
    }
};