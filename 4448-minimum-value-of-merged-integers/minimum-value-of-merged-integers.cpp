class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int ans = INT_MAX;

        for (int i = 0; i < nums.size(); i += 2) {
            int merged = nums[i];
            int temp = nums[i + 1];

            int digits = 1;
            while (temp >= 10) {
                digits++;
                temp /= 10;
            }

            merged = merged * pow(10, digits) + nums[i + 1];

            ans = min(ans, merged);
        }

        return ans;
    }
};
