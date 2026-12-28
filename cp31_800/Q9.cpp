#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int k=0;k<t;k++)
    {
    int n;
    cin>>n;
    int a[n-1];
    for(int i=0;i<n-1;i++)
        cin>>a[i];
    
    int sum=0;
    for(int i=0;i<n-1;i++)
        sum = sum+a[i];
    
    cout<<(-1*sum)<<'\n';
    }
    return 0;    
}