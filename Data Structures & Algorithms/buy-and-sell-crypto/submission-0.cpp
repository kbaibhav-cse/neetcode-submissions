class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int len = prices.size();
        int max_so_far = 0;

        for (int i = 0; i < len; i++)
        {
            for (int j = i+1; j < len; j++)
            {
                if (prices[j] - prices[i] > max_so_far)
                {
                    max_so_far = prices[j] - prices[i];
                }
            }
        }
        return max_so_far;
    }
};
