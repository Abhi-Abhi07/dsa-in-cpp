// Problem link: https://leetcode.com/problems/maximum-number-of-items-from-sale-ii/

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int cheapest_price = INT_MAX;
        vector<int> factor_freq(n+1,0);
        for(int i=0; i<n; i++){
            factor_freq[items[i][0]]++;
            cheapest_price = min(cheapest_price, items[i][1]);
        }

        vector<int> factor_sum(n+1,0);
        for(int f=1; f<=n; f++)
            for(int k=f; k<=n; k+=f)
                factor_sum[f] += factor_freq[k];


        vector<pair<int,int>> units; //<price, factor_cnt>
        for(auto &item: items){
            int fac = item[0];
            int price = item[1];
            int cnt = factor_sum[fac] - 1;
            if(cnt > 0 && price < 2LL * cheapest_price)
                units.push_back({price,cnt});
        }

        sort(units.begin(), units.end());
        int res = 0;
        for(auto &[price, factor_cnt]: units){
            int k = min(factor_cnt, budget/price);
            budget -= k * price;
            res += 2 * k;
        }

        return res + (budget / cheapest_price);
    }
};