class Solution {
public:
    long long oldSum(int target_e, vector<long long>& prefix, int mid) {
        if (mid == 0) return prefix[target_e];
        return prefix[target_e] - prefix[mid - 1];
    }

    int bsearch(int target_e, vector<int>& nums, vector<long long>& prefix, int k) {
        int l = 0;
        int r = target_e;
        int result = target_e;

        while (l <= r) {
            int mid = l + (r - l) / 2;

            int window_size = target_e - mid + 1;
            long long new_sum = 1LL * window_size * nums[target_e];
            long long old_sum = oldSum(target_e, prefix, mid);
            long long opr = new_sum - old_sum;

            if (opr > k) {
                l = mid + 1;
            } else {
                result = mid;
                r = mid - 1;
            }
        }

        return target_e - result + 1;
    }

    int maxFrequency(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        vector<long long> prefix(n);
        prefix[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        int result = 0;

        for (int i = 0; i < n; i++) {
            int freq = bsearch(i, nums, prefix, k);
            result = max(result, freq);
        }

        return result;
    }
};