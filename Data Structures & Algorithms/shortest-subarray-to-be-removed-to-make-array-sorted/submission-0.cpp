class Solution {
public:
    int findLengthOfShortestSubarray(vector<int>& arr) {
        int n = arr.size();
        int r = n - 1;
        while (r > 0 && arr[r] >= arr[r - 1]) r--;
        if (r == 0) return 0;

        int ans = r;
        int j = r;

        for (int i = 0; i < r; i++) {
            if (i > 0 && arr[i] < arr[i - 1]) break;
            
            while (j < n && arr[j] < arr[i]) j++;

            ans = min(ans, j - i - 1);
        }

        return ans;
    }
};
