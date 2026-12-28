#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
    int count=0;
    int n;
    scanf("%d",&n);
    char a[n];
    
    for(int i=0;i<n;i++)
        scanf(" %c",&a[i]);
    
    for(int i=1;i<n-1;i++)
    {
        if(a[i-1]=='.'&& a[i]=='.' && a[i+1]=='.') //jab jab ... ayega ans 2 hi ayega
        {   count=2;
            break;
        }
                                  //so counting number of dots                 
              //otherwise jitne dots utne baar step 1 will be executed)
    }
    if(count!=2)
    {
        
            for(int j=0;j<n;j++)
            {
                if(a[j]=='.')
                    count++;
            }
         
    }
    printf("%d\n",count);
}


}