class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        int el = 0;
        for(int i = 0;i<n;i++){
            if(sum == 0){
                el = nums[i];
                sum = 1;
            }
            else if(nums[i]==el){
                sum++;
            }
            else {
                sum --;
            }
        }
        int count = 0;
        for(int i = 0;i<n;i++){
            if(nums[i]==el)
            count++;
        }
        if(count>n/2) return el;
        
        return -1;
        
    }
};
