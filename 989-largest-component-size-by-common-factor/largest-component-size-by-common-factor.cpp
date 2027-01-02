class Solution {
public:
    int largestComponentSize(vector<int>& nums) {
        int n = nums.size();
        vector<int> parent(n), wt(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        function<int(int)> find = [&](int node) -> int {
            if (parent[node] == node)
                return node;
            return parent[node] = find(parent[node]);
        };

        auto Union = [&](int n1, int n2) {
            int p1 = find(n1);
            int p2 = find(n2);

            if (p1 == p2)
                return;

            if (wt[p1] < wt[p2]) {
                wt[p2] += wt[p1];
                parent[p1] = p2;
            } else {
                wt[p1] += wt[p2];
                parent[p2] = p1;
            }
        };

        int maxE = *max_element(nums.begin(), nums.end());

        vector<int> primes(maxE + 1, true);
        for (int i = 2; i * i <= maxE; i++) {

            if (primes[i] == false)
                continue;

            for (int j = i * i; j <= maxE; j += i) {
                primes[j] = false;
            }
        }

        vector<int> pos(maxE + 1, -1);
        for (int i = 0; i < n; i++) pos[nums[i]] = i;

        for (int p = 2; p <= maxE; p++) {
            if (!primes[p])
                continue;

            int prev = -1;
            for(int num = p;num <= maxE;num += p){
                if(pos[num] != -1){
                    if(prev != -1){
                        Union(prev, pos[num]);
                    }

                    prev = pos[num];
                }
            }
        }

        int maxv = 0;
        for (int i = 0; i < n; i++) {
            maxv = max(maxv, wt[find(i)]);
        }

        return maxv;
    }
};