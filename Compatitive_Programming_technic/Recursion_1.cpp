#include <iostream>
using namespace std;
void PrintN(int n,int st,int sum)
{
    sum += n;
    if(n == st){

        cout << sum << '\n';
        return;
    }
    // cout << n << ' ';
    PrintN(n+1,st,sum);
}
signed main()
{
    int n; cin >> n;
    int st = n; int start = n-n+1;
    int sum = 0;

    PrintN(start,st,sum);
    return 0;
}