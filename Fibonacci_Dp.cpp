#include <bits/stdc++.h>
using namespace std;
int fibo(int n,vector<int>& dp)
{
    if(n == 1 || n == 0) return n;
    if(dp[n] != -1) return dp[n];

    return dp[n] = fibo(n-1,dp) + fibo(n-2,dp);
}
signed main()
{
    int n; cin >> n;
    vector<int> dp(n+1,-1);
    dp[1] = 0; dp[2] = 1;
    cout << fibo(n,dp) << '\n';
    return 0;
}