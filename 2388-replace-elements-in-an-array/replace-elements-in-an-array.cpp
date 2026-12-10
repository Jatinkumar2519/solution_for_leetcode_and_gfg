class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = operations.size();
        unordered_map<int,int> map1, map2;
        
        for(int i = 0;i < n;i++){
            int u = operations[i][0];
            int v = operations[i][1];

            //map1 u->v
            //map2 v->u

            if(map2.find(u) != map2.end()){
                map1[map2[u]] = v;
                map2[v] = map2[u];
            }
            else{
                map1[u] = v;
                map2[v] = u;
            }
        }

        for(int& num : nums){
            if(map1.find(num) != map1.end()){
                num = map1[num];
            }
        }

        return nums;
    }
};