#include <bits/stdc++.h>
using namespace std;
vector <int> solution(vector<int> v)
{
    vector <int> ans(v.size(),0);
    stack <int> st;
    for(int i = 0; i < v.size(); i++)
    {
        while(st.size() > 0 && st.top() >= v[i]) st.pop();
        if(st.empty()) ans[i] = -1;
        else{
            ans[i] = st.top();
        }
        st.emplace(v[i]);
    }
    return ans;
}
signed main()
{
    vector <int> v = {2,3,1,5,7,6};
    vector <int> ans = solution(v);
    for(int val : ans){
        cout << val << ' ';
    }
    cout << '\n';
    return 0;
}