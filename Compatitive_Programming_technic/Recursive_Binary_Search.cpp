#include <bits/stdc++.h>
using namespace std;
int Binary_Search(vector<int>& arr,int tar,int st,int end)
{
    if(st <= end)
    {
    int mid = st + (end-st)/2;
    if(arr[mid] == tar) return mid;
    else if(arr[mid] < tar) return Binary_Search(arr,tar,mid+1,end);
    else return Binary_Search(arr,tar,st,mid-1);
    }

    return -1;
}
signed main()
{
    cout << "Enter the array size = ";
    int n; cin >> n;
    vector <int> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    int st = 0, end = n-1;
    cout << "Enter the target = ";
    int tar; cin >> tar;
    cout << "Index = " << Binary_Search(v,tar,st,end) << '\n';
    return 0;
}