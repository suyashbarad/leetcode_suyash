class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>> ans;
        int n = rowIndex;
        for(int i = 0; i <= rowIndex; i++){
            vector<int> row;
            long long val = 1;
            for(int j = 0; j <= i; j++){
                row.push_back(val);
                val = val * (i-j) / (j+1);
            }
            ans.push_back(row);
        }
    return ans[n];
    }
};