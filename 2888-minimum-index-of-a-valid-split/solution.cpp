class Solution {
public:
    int minimumIndex(vector<int>& nums) {
        int  n = nums.size();
        int cnd = 0;
        int count = 0;
        for(int i = 0;i<n;i++){
            if(count == 0){
                cnd = nums[i];
                count = 1;
            }
            else if(nums[i]==cnd){
                count++;
            }
            else {
                count--;
            }
            
        }
        int sum = 0;
        for(int i = 0;i<n;i++){
            if(nums[i]==cnd){
                sum++;
            }
        }
        int lcnt = 0;
        int rcnt=0;
        for(int i = 0;i<n-1;i++){
            if(nums[i]==cnd){
                lcnt++;
            rcnt = sum - lcnt;    
            }
            if((lcnt*2)>(i+1) && (rcnt*2)>(n-1-i)){
                return i;
                break;
            }
        
        }

        return -1;
            

    }
};
