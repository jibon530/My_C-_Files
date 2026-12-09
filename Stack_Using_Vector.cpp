#include <bits/stdc++.h>
using namespace std;
class Stack{
    vector <int> v;
public:
    void push(int val){
        v.emplace_back(val);
    }
    void pop(){
        v.pop_back();
    }
    int top(){
        return v[v.size() -1];
    }
    bool empty(){
        return v.size() == 0;
    }
};
signed main()
{
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    while(! s.empty()){
        cout << s.top() << ' ';
        s.pop();
    }
    cout << '\n';
    return 0;
}