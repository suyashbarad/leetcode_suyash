class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        vector<int> ans;

        while(k--) {

            int maxFreq = 0;
            int maxElem = 0;

            for(auto it : mp) {
                if(it.second > maxFreq) {
                    maxFreq = it.second;
                    maxElem = it.first;
                }
            }

            ans.push_back(maxElem);

            mp.erase(maxElem);
        }

        return ans;
    }
};