class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
       int res = INT_MAX;

       int runningSum = 0;
       int lp = 0;
       for (int rp = 0; rp < nums.size(); rp++) {
            runningSum += nums[rp];
            
            while (runningSum >= target) {
                res = min(res, rp - lp + 1);
                runningSum -= nums[lp++];
            }
       }

       return res == INT_MAX ? 0 : res;
    }
};