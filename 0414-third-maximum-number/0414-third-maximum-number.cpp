class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n = nums.size();
        int prev = 0;
        int count = 0;
        bool hasPrev = false;
        sort(nums.begin(), nums.end());
        for(int i = n-1; i >= 0; i--){
            if(!hasPrev || nums[i] != prev){
                count++;
                prev = nums[i];
                hasPrev = true;
            }
            if(count == 3){
                return nums[i];
            }
        }
        return nums[n-1];
    }
};