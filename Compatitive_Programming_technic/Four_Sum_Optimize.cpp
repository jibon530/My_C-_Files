#include <bits/stdc++.h>
using namespace std;
using ll = long long;
vector<vector<int>> four_sum(vector<int>& v,int n,int tar)
{
    vector<vector<int>> ans;
    for(int i = 0; i < n; i++)
    {
        if(i > 0 && v[i] == v[i-1]) continue;
        for(int j = i+1; j < n;)
        {
            int p = j+1, q = n-1;
            while(p < q)
            {
                ll sum = v[i] + v[j] + v[p] + v[q];
                if(sum > tar) q--;
                else if(sum < tar) p++;
                else{
                    ans.push_back({v[i],v[j],v[p],v[q]});
                    p++; q--;
                    while(p < q && v[p] == v[p-1]) p++;
                }
            }
            j++;
            while(j < n && v[j] == v[j-1]) j++;
        }
    }
    return ans;
}
signed main()
{
    cout << "Enter the array size = ";
    int n; cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n;i++) cin >> v[i];
    cout << "Enter the target = ";
    int tar; cin >> tar;
    auto solution = four_sum(v,n,tar);
    for(auto val : solution)
    {
        for(auto x : val){
            cout << x << ' ';
        } cout << '\n';
    }
    return 0;
}