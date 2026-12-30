#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    
    
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
        cin>>a[i];
    //will convert all elements to positive and then will check which one is closest to zero
    //even if one element is zero, the overall product is going to be zero
    for(int i=0;i<n;i++){
        if(a[i]<0)
            a[i]=a[i]*(-1);
    }
    int min=2147480000;
    for(int i=0;i<n;i++){
        if(a[i]<min)
            min = a[i];
    }
    cout<<min<<"\n";

return 0;


                

}