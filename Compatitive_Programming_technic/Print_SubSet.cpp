#include <bits/stdc++.h>
using namespace std;
void Subset(vector<int>& v, vector<int>& ans, int i)
{
    if(i == v.size())
    {
        for(int val: ans) cout << val << ' ';
        cout << '\n'; return;
    }
    //Include
    ans.emplace_back(v[i]);
    Subset(v,ans,i+1);
    //Exclude
    ans.pop_back();
    Subset(v,ans,i+1);
}
signed main()
{
    vector <int> v = {1,2,3,4};
    vector <int> ans;
    int i = 0;
    Subset(v,ans,i);
    return 0;
}