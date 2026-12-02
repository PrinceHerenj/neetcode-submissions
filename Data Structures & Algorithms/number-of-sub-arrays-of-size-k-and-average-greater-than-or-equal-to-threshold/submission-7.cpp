class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
       int res = 0;
       int curSum = accumulate(arr.begin(), arr.begin() + k, 0);
       if (curSum / k >= threshold) res++;

       for (int rp = k; rp < arr.size(); rp++) {
            curSum += arr[rp] - arr[rp - k];
            if (curSum / k >= threshold) res++;
       }

       return res;
    }
};