// class Solution {
// public:
//     int maxFrequency(vector<int>& nums, int k) {
//         sort(nums.begin(), nums.end());

//         long long sum = 0;
//         int left = 0, ans = 0;

//         for (int right = 0; right < nums.size(); right++) {
//             sum += nums[right];

//             while (1LL * nums[right] * (right - left + 1) - sum > k) {
//                 sum -= nums[left];
//                 left++;
//             }

//             ans = max(ans, right - left + 1);
//         }

//         return ans;
//     }
// };

class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        long long sum = 0;
        int l = 0, ans = 1;

        for (int r = 0; r < nums.size(); r++) {
            sum += nums[r];

            while (sum + k < 1LL * nums[r] * (r - l + 1)) {
                sum -= nums[l++];
            }

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};