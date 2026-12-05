class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        int n = numRows;
        for(int i = 0; i < n; i++){
            vector<int> row;
            int val = 1;
            for(int j = 0; j <= i; j++){
                row.push_back(val);
                val = val * (i-j) / (j+1);
            }
            ans.push_back(row);
        }
    return ans;
}
};