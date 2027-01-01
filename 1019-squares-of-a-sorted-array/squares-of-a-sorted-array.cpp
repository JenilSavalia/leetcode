class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

        vector<int> result;
        int l = 0;
        int r = nums.size() - 1;

        while (l <= r) {

            if (abs(nums[l]) >= abs(nums[r])) {
                result.push_back(nums[l] * nums[l]);
                l++;
            } else {
                result.push_back(nums[r] * nums[r]);
                r--;
            }
        }
        reverse(result.begin(),result.end());
        return result;
    }
};