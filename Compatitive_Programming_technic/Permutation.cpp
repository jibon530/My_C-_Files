#include <bits/stdc++.h>
using namespace std;
void Permutation(vector <int>& arr ,int idx, vector<vector<int>>& ans)
{
    if(idx == arr.size()){
        ans.push_back({arr});
        return;
    }
    for(int i = idx; i < arr.size();i++)
    {
        swap(arr[idx],arr[i]);
        Permutation(arr,idx+1,ans);
        swap(arr[idx],arr[i]);
    }
}
signed main()
{
    vector<int> arr = {1,2,3,4};
    vector <vector<int>> ans;
    Permutation(arr,0,ans);
    for(auto val : ans){
        for(auto v : val) cout << v << ' ';
        cout << '\n';
    }
    return 0;
}