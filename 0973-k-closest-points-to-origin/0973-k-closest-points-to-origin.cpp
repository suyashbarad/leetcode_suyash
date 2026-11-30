class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        vector<int> dist(n);
        for(int i = 0; i < n; i++){
            int x = points[i][0];
            int y = points[i][1];

            dist[i] = x*x + y*y;
        }
        for(int i = 0; i < n; i++){
            for(int j = i+1; j < n; j++){
                if(dist[i] > dist[j]){
                    swap(dist[i], dist[j]);
                    swap(points[i], points[j]);
                }
            }
        }
        vector<vector<int>> ans;
        for(int i = 0; i < k; i++){
            ans.push_back(points[i]);
        }
        return ans;
    }
};