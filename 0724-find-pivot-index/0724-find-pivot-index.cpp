class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int mid = i;
            int leftsum = 0;
            int rightsum = 0;
            for(int i = 0; i < mid; i++){
                leftsum += nums[i];
            }
            for(int i = mid+1; i < n; i++){
                rightsum += nums[i];
            }
            if(leftsum == rightsum){
                return mid;
                break;
            }
        }
        return -1;
    }
};