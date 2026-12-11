class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();

        if(n > m) return false;
        if(n == 1) return true;
        
        vector<int> prefix(n,-1), suffix(n,-1);

        int idx = 0;
        for(int i = 0;i < m;i++){
            if(t[i] == s[idx]){
                prefix[idx] = i;
                idx++;
            }
        }

        if(idx == n) return true;

        idx = n - 1;
        for(int i = m - 1;i >= 0;i--){
            if(t[i] == s[idx]){
                suffix[idx] = i;
                idx--;
            }
        }

        // for(int i = 0;i < n;i++){
        //     cout<< prefix[i] << ' ';
        // }
        // cout<< endl;
        // for(int i = 0;i < n;i++){
        //     cout<< suffix[i] << ' ';
        // }

        for(int i = 0;i < n;i++){
            
            if(i == 0){
                if(suffix[i + 1] != -1 && suffix[i + 1] > 0) return true;
            }
            else if(i == n - 1){
                if(prefix[i - 1] != -1 && prefix[i - 1] < m - 1) return true;
            }
            else{
                if(prefix[i - 1] == -1 || suffix[i + 1] == -1) continue;
                if(suffix[i + 1] - prefix[i - 1] > 1) return true;
            }
        }

        return false;
    }
};