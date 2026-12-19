class Solution {
public:
    int longestSubarray(vector<int>& arr) {
        int res = 1;
        int n = arr.size();
        int i = 0;
        int prevlen = 0;

        while (i < n) {
            int j = i;

            while (j + 1 < n && arr[j] <= arr[j + 1]) {
                j++;
            }

            int len = j - i + 1;
            res = max(res, len + 1);

            bool changeLeft = false;
            bool current = false;

            if (i >= 2) {
                changeLeft = arr[i - 2] <= arr[i];
            }

            if (i >= 1 && i + 1 < n) {
                current = arr[i - 1] <= arr[i + 1];
            }

            if (changeLeft || current) {
                res = max(res, prevlen + len);
            }

            prevlen = len;
            i = j + 1;
        }

        return min(res, n);
    }
};