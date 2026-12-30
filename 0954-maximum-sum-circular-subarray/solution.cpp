class Solution {
public:
   int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int curr_sum = 0;
        int max_sum = INT_MIN;
        for(int i = 0;i<n;i++){
            curr_sum += nums[i];

            max_sum = max(max_sum,curr_sum);

            if(curr_sum < 0 ) curr_sum = 0;

        }
         curr_sum = 0;
         int min_sum = INT_MAX;
        for(int i = 0;i<n;i++){
            curr_sum += nums[i];

            min_sum = min(min_sum,curr_sum); 

            if(curr_sum>0) curr_sum = 0;
        }
        int total_sum = 0;
        for(int i = 0;i<n;i++){
            
                total_sum = total_sum + nums[i];
            
        }

        int cmax_sum = total_sum - min_sum;
        if(max_sum<0) return max_sum;
        else{
        int ans = max(cmax_sum,max_sum);
        return ans;
        }
    }
};
