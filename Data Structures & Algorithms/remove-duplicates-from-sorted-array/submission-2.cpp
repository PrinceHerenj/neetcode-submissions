class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int l = 0, res = 1, r = 0;

        while (r < nums.size()) {
            if (nums[l] == nums[r]) r++;
            else {
                swap(nums[++l], nums[r++]);
                res++;
            }
        }

        return res;
    }
};