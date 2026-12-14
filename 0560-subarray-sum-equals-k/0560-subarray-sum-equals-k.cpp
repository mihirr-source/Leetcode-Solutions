class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = 1;
        int pref = 0;
        int ans = 0;
        for (int num : nums) {
            pref += num;
            int required = pref - k;
            ans += mp[required];
            mp[pref]++;
        }

        return ans;
    }
};