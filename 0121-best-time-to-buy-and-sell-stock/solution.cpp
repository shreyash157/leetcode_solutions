class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int mini = prices[0];
        int max_profit = 0;
        int cost  = 0;
        for(int i= 1;i<n;i++){
            cost = prices[i] - mini;
            max_profit = max(cost,max_profit);
            mini = min(mini,prices[i]); 
        }
        return max_profit; 
    }
};
