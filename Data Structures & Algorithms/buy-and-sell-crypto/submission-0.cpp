class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> max_price;
        int max = -1;
        for(int i=prices.size()-1;i>=0;i--)
        {
            if(prices[i] >= max)
            {
                max = prices[i];

            }
            max_price.push_back(max);
        }
        int res_max = 0;
        reverse(max_price.begin(),max_price.end());
        int current_sale = 0;
        for(int i=0;i<prices.size();i++)
        {
           current_sale = max_price[i]- prices[i]; 
            if(current_sale > res_max)
                res_max = current_sale;
            
        }
        return res_max;
    }
};
