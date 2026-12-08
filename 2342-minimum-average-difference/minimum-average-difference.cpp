
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int i, j, n = nums.size(), ans = 0;
        long long mn = LLONG_MAX;
        vector<long long> pref(n, 0), suff(n, 0);

        pref[0] = nums[0];
        suff[n - 1] = nums[n - 1];

        for (i = 1; i < n; i++) {
            pref[i] = pref[i - 1] + nums[i];
        }

        for (i = n - 2; i >= 0; i--) {
            suff[i] = suff[i + 1] + nums[i];
        }

        for (i = 0; i < n; i++) {
            long long a = pref[i] / (i + 1);
            long long b = 0;

            if (i != n - 1)
                b = suff[i + 1] / (n - i - 1);

            long long diff = abs(a - b);

            if (diff < mn) {
                mn = diff;
                ans = i;
            }
        }

        return ans;
    }
};
