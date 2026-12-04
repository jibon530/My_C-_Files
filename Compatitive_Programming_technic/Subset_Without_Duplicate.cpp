#include <bits/stdc++.h>
using namespace std;
void Subset(vector<int>& v, vector<int>& ans, int i,vector<vector<int>>& allsubsets)
{
    if(i == v.size())
    {
        allsubsets.push_back(ans);
        return;
    }
    //Include
    ans.emplace_back(v[i]);
    Subset(v,ans,i+1,allsubsets);
    //Exclude
    ans.pop_back();
    int idx = i+1;
    while(idx < v.size() && v[idx] == v[idx-1]) idx++;
    Subset(v,ans,idx,allsubsets);
}
signed main()
{
    vector <int> v = {1,2,2,3,4,4};
    vector <int> ans;
    vector<vector<int>> allsubsets;
    sort(v.begin(),v.end());
    int i = 0;
    Subset(v,ans,i,allsubsets);

    for(auto v: allsubsets)
    {
        for(int val: v) cout << val << ' ';
        cout << '\n';
    }
    return 0;
}