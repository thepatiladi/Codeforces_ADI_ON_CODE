#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int k=0;k<t;k++){
    vector<int> v;
    int n;
    cin>>n;
    int x;
    for(int i=0;i<n;i++)
    {
        cin>>x;
        v.emplace_back(x);
    }
    vector<int> v1;
    v1.push_back(v[0]);
    for(int i=1;i<n;i++)
    {
        if (v[i]>=v[i-1])
            v1.push_back(v[i]);
        else if(v[i]<v[i-1] && v[i]!=1)
        {
            v1.push_back(v[i]-1);
            v1.push_back(v[i]);
           
            
        }
        else if(v[i]<v[i-1] && v[i]==1)
        {
            v1.push_back(1);
            v1.push_back(v[i]);
          
            
        }
    }
    cout<<v1.size()<<"\n";

   
    for(auto it = v1.begin();it != v1.end();it++)
        cout << *(it) << " ";
    }

    return 0;    
}
//