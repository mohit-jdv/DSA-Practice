class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int LP = INT_MAX;
        int MP = INT_MIN;

        for(int i=0; i<prices.size(); i++){
            LP = min(LP, prices[i]);

            MP = max(MP, prices[i]-LP);
        }
        return MP;
    }
};