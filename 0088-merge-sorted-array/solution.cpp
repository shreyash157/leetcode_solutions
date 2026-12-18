class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int left = 0;
        int right = 0;
        vector<int>sorted_array;
        while(left<m && right<n){
            if(nums1[left]<=nums2[right])
            {
            sorted_array.push_back(nums1[left]);
            left++;
            }
            else{
               sorted_array.push_back(nums2[right]);
               right++; 
            }
        }
            while (left <m) {
            sorted_array.push_back(nums1[left]);
            left++;
        }

        while (right<n) {
            sorted_array.push_back(nums2[right]);
            right++;
        }
        
        for (int i = 0; i<n+m; i++) {
            nums1[i]=sorted_array[i];
        }
        

    }
};
