class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> new1 = intervals;
        new1.push_back(newInterval);
        sort(new1.begin(), new1.end());

        vector<vector<int>> ans;
        for(int i = 0; i < new1.size(); i++){
            if(ans.empty() || ans.back()[1] < new1[i][0]){
                ans.push_back(new1[i]);
            }
            else{
                ans.back()[1] = max(ans.back()[1], new1[i][1]);
            }
        }
        return ans;
    }
};