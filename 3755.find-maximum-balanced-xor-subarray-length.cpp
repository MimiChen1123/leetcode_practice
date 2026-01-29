/*
 * @lc app=leetcode id=3755 lang=cpp
 *
 * [3755] Find Maximum Balanced XOR Subarray Length
 */

// @lc code=start
class Solution {
public:
    int maxBalancedSubarray(vector<int>& nums) {
        int res = 0;
        int sum = 0, even = 0, odd = 0;
        map<pair<int, int>, int> mp;
        mp[{0, 0}] = -1;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            sum ^= nums[i];
            if(nums[i] % 2){
                odd++;
            }
            else{
                even++;
            }

            int diff = odd - even;
            pair<int, int> key = {sum, diff};
            if(mp.count(key)){
                res = max(res, i - mp[key]);
            }
            else{
                mp[key] = i;
            }
        }
        return res;
    }
};
// @lc code=end

