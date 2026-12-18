class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();

        // Square elements in place using a reference (&)
        for (int& x : nums) {
            x = x * x;
        }

        // Standard index-based insertion sort
        for (int i = 1; i < n; i++) {
            int j = i;
            while (j > 0 && nums[j - 1] > nums[j]) {
                swap(nums[j - 1], nums[j]);
                j--;
            }
        }

        return nums;
    }
};
