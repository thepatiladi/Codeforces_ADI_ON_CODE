#include <stdio.h>
int main()
{
    int t,n,x;
    scanf("%d",&t);
    
    for (int j = 1; j<=t; j++)

    {
    
    
        scanf("%d %d",&x,&n);
        if (n%2==0)
        {
            printf("%d\n",0);
        }
        else
        {
            printf("%d\n",x);

        }
    }  
    
return 0;
        

        
    
}