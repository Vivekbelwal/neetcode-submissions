class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n, 1);
        vector<int> suffix(n, 1);
        int product = 1;
        for (int i{}; i < n; i++) {
            product *= nums[i];
            prefix[i] = product;
        }
        product = 1;
        for (int j{n - 1}; j >= 0; j--) {
            product = product * nums[j];
            suffix[j] = product;
        }

        vector<int> ans(n, 0);

        for (int i{}; i < n; i++) {
            ans[i] = (i - 1 >= 0 ? prefix[i - 1] : 1) * (i + 1 < n ? suffix[i + 1] : 1);
        }

        return ans;
    }
};
