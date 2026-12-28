#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {

    
    int n,k;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=1;i<n-1;i++)
    {
        
        if(a[i]>a[i-1]&&a[i]>a[i+1])
        {
            int temp = a[i+1];
            a[i+1]=a[i];
            a[i]=temp;
            i = 0;
        }
    }
   
    for(k=0;k<n-1;k++)
    {
        if(a[k]>a[k+1])
        {
            printf("NO\n");
            break;
        }

    }
    if(k==n-1)
        printf("YES\n");
}    

    return 0;    
}