class Solution {
public:
    int maxProfit(vector<int>& prices) {


        int n=prices.size();
        int min_pri=INT_MAX;

        int profit=0;

        for(int i=0;i<n;i++)
        {
            min_pri=min(min_pri,prices[i]);
            profit=max(profit,(prices[i]-min_pri));
        }
        return profit;
        
    }
};
