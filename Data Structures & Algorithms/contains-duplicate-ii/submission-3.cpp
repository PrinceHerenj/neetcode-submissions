class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> s;
        
        int lp = 0;
        for (int rp = 0; rp < nums.size(); rp++) {
            if (rp - lp > k) s.erase(nums[lp++]);
            if (s.contains(nums[rp])) return true;
            s.insert(nums[rp]);
        }

        return false;
    }
};