class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int i;
        long long product = 1, suffix = 1, ans = nums[0];
        for (i = 0; i < n; i++) {
            if (product == 0) product = 1;
            if (suffix == 0) suffix = 1;

            product = product * nums[i];
            suffix = suffix * nums[n - 1 - i];

            ans = max({ans, product, suffix});
        }
        return ans;
    }
};