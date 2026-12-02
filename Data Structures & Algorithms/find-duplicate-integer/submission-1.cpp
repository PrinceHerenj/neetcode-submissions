class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> s;

        for (auto x: nums) {
            if (s.contains(x)) return x;
            s.insert(x);
        }

        return -1;
    }
};
