#include <bits/stdc++.h>
using namespace std;
class Stack{
    vector<int> v;
public:
    void emplace(int val){
        v.emplace_back(val);
    }
    void pop(){
        v.pop_back();
    }
    int top(){
        if(!v.empty()) return v.back();
        return '\0';
    }
    bool empty(){
        return v.empty();
    }
    int size(){
        return v.size();
    }
};
signed main()
{
    Stack st;
    vector<int>price = {90,80,60,70,60,75,85};
    vector<int>ans(price.size(),0);
    for(int i = 0; i < price.size(); i++){
        while(st.size() > 0 && price[st.top()] <= price[i]){
            st.pop();   //If PreHigh is lesser than Todays Price Then Find the PreHigh
        }
        if(st.empty()){
            ans[i] = i+1;
        }else{
            ans[i] = i - st.top();  //i - PreHigh
        }
        st.emplace(i);
    }
    for(int val : ans){
        cout << val << ' ';
    }
    cout << '\n';
    return 0;
}