//good question, understand proper use of strings and memory
//strcat(x, x) is undefined behaviour in C/C++ because the source and destination overlap.
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
    int n,m;
    cin>>n;
    cin>>m;
    string x;   //string automatically manages the memory
    string s;
    cin>>x;
    cin>>s;
    
    int count = 0;
    while(x.find(s)==string::npos)    //string::npos mtlb not found
    {
        if((x.length()>=n+m-1) && (x.find(s)==string::npos))
        {
            count = -1;
            break;
        }
        
        //strcat(x,x); not valid
        x = x+x;
        count++;
    }
    cout<<count<<'\n';}
    return 0;
}
