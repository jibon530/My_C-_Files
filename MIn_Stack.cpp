#include <bits/stdc++.h>
using namespace std;
class Stack{
    stack<pair<int,int>> s;
public:
    void push(int v){
        if(s.empty()){
            s.emplace(v,v);
        }else{
            int min_val = min(v,s.top().second);
            s.emplace(v,min_val);
        }
    }
    int top(){
        return s.top().first;
    }
    void pop(){
        s.pop();
    }
    int getMin(){
        return s.top().second;
    }
    bool empty(){
        return s.size() == 0;
    }
};
signed main()
{
    Stack st;
    st.push(-2);
    st.push(0);
    st.push(-3);
    cout << st.getMin() << '\n'; 
    while(!st.empty()){
        cout << "Current value = " << st.top() << " Current Min = " << st.getMin() << '\n';
        st.pop();
    }
    return 0;
}