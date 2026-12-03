#include <bits/stdc++.h>
using namespace std;
bool Issort(vector<int> &arr,int n)
{
    if(n == 0 || n == 1) return true;

    return (arr[n-1] >= arr[n-2] && Issort(arr,n-1));
}
signed main()
{
    cout << "Enter the Array Size = ";
    int n; cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    if(Issort(v,n)) cout << "Sorted" << '\n';
    else cout << "Not Sorted\n";
    return 0;
}