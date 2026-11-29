#include <bits/stdc++.h>
using namespace std;
int count(vector<int>& v, int tar)
{
    int n = v.size(), count = 0;
    vector<int>Ps(n,0);
    Ps[0] = v[0];
    for(int i = 1; i < n; i++) Ps[i] = Ps[i-1] + v[i];
    unordered_map <int,int> m;
    for(int i = 0; i < n; i++)
    {
        if(Ps[i] == tar) count++;
        int val = Ps[i] - tar;
        if(m.find(val) != m.end()) count += m[val];
        if(m.find(Ps[i]) == m.end()) m[Ps[i]] = 0;
        m[Ps[i]]++;
    }
    return count;
}
signed main()
{
    //Try = 9 4 0 20 3 10 5 Traget = 33 Ans = 3
    cout << "Enter array size = ";
    int n; cin >> n;
    vector<int>v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    cout << "Enter target = ";
    int tar; cin >> tar;
    cout << "The Subarray count = " << count(v,tar) << '\n';
    return 0;
}
