// Problem link: https://leetcode.com/problems/ugly-number-iii/

class Solution {
public:
    typedef long long ll;
    ll ab, bc, ac, abc;
    ll cntUglyNumber(ll n,ll a,ll b,ll c){
        ll cnt = n/a + n/b + n/c;
        cnt -= (n/ab + n/bc + n/ac);
        cnt += n/abc;
        return cnt;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ac = lcm(1LL * a, 1LL * c);
        abc = lcm(ab, 1LL * c);
        
        int s = 1;
        int e = 2e9;
        int ans = 2e9;
        while(s <= e){
            int mid = s + (e-s)/2;
            if(cntUglyNumber(mid,a,b,c) >= n){
                ans = mid;
                e = mid - 1;
            }else   s = mid + 1;
        }
        return ans;
    }
};

