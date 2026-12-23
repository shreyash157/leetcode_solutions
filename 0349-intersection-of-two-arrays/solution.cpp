class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> st;
        int m = nums1.size();
        int n = nums2.size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (nums1[i] == nums2[j]) {
                    st.insert(nums1[i]);
                    break;
                }
            }
        }
        return vector<int>(st.begin(), st.end());
    }
};
