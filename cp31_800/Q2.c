#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int k=0;k<t;k++)
    {
    int n;
    int x;
    scanf("%d",&n);
    scanf("%d",&x);
    
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int max = 1;
    if(a[0]-0 > max)
        max = a[0];
    for(int i=0;i<n-1;i++)
    {
        if(a[i+1]-a[i]>max)
            max = a[i+1]-a[i];
    }
    if((x-a[n-1])*2 > max)
        max = (x-a[n-1])*2;

    printf("%d\n",max); 
}   
}