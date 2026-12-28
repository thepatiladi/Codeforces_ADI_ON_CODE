#include <stdio.h>
#include <math.h>
int main()
{
    int t,n,x,sum;
    scanf("%d",&t);
    
    sum = 0;

    for (int j = 1; j<=t ;j++)
    {
        scanf("%d %d",&x,&n);
        for (int i=1;i<=n;i++)
        {
           sum = sum + (-pow(-x,i));



        }
        printf("%d",sum);
    }
    

    return 0;

}