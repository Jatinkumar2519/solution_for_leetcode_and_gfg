class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int res = 0;
        int n = points.size();
        
        for (int i = 0; i < n; i++) {
            int maxv = 0;
            map<pair<double, double>, int> map;

            for (int j = i + 1; j < n; j++) {
                double m,c;

                if (points[j][0] == points[i][0]) {
                    m = INT_MAX;  // Vertical line
                    c = points[i][0]; // x = constant
                }
                else {
                    m = (double)(points[j][1] - points[i][1]) /
                        (points[j][0] - points[i][0]);

                    c = (double)points[i][1] - m * points[i][0];
                }   

                map[{m, c}]++;
                maxv = max(maxv, map[{m, c}]);
            }

            res = max(res, maxv + 1);
        }

        return res;
    }
};