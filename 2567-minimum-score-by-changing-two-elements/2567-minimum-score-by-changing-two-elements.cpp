class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        if(nums.size() == 3){
            return 0;
        }
        else{
            return min(nums[n - 3] - nums[0],min(nums[n-2] - nums[1], nums[n-1] - nums[2]));
        }
        return 0;
    }
};