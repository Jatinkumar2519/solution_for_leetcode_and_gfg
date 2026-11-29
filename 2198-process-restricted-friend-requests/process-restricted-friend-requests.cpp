class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        
        vector<bool> result;

        function<int(int, vector<int>&)> find = [&](int u, vector<int>& parent)->int{
            if(u == parent[u]) return u;
            return parent[u] = find(parent[u], parent);
        };

        auto Union = [&](vector<int>& parent, vector<int>& rank, int u, int v)->void{
            int par1 = find(u, parent);
            int par2 = find(v, parent);

            if(par1 == par2) return;

            if(rank[par1] > rank[par2]){
                parent[par1] = par2;
            }
            else if(rank[par1] < rank[par2]){
                parent[par2] = par1;
            }
            else{
                rank[par2] ++;
                parent[par2] = par1;
            }
        };

        vector<int> parent(n), rank(n);
        for(int i = 0;i < n;i++) parent[i] = i;

        for(auto& req : requests){
            int u = req[0];
            int v = req[1];

            vector<int> rnk = rank;
            vector<int> par = parent;

            Union(par, rnk, u, v);

            bool flag = true;
            for(auto& rest : restrictions){

                int ru = rest[0];
                int rv = rest[1];

                if(find(ru, par) == find(rv, par)){
                    flag = false;
                    break;
                }
            }

            if(flag){
                Union(parent, rank, u, v);
            }

            result.push_back(flag);
        }

        return result;
    }
};