class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        //expected sum 
        int Esum  = n*(n+1)/2;
        //actual sum 
        int Asum = 0;
        for(int x : nums){
            Asum = Asum + x;
        }
       return Esum - Asum; 
    }
};
