class Solution {
public:
    int peopleAwareOfSecret(int n, int delay, int forget) {
        vector<int> dp(n+1);
        long share = 0;
        int mod = 1e9+7;
        dp[1] = 1;
        for(int i = 2; i<=n ;i++){
            share += dp[max(0, i-delay)];
            share %= mod;
            share -= dp[max(0, i-forget)];
            share += mod;
            share %= mod;
            cout<<"on day "<<i<<" "<<share<<" are sharing "<<endl;
            dp[i] = share;
        }
        long res = 0;
        for(int i = n-forget+1; i<=n; i++){
            res += dp[i];
            res%=mod;
        }
        return res;
    }
};
