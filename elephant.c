#include <stdio.h>
int main()                     //elephant and friend ke house ke bich ka gap t hai
{
    int t,step;
    step = 0;
    scanf("%d",&t);
    while(t>=5)
    {
        step ++;
        t = t-5;

    }
    while(t>=4)
    {
        step ++;
        t = t-4;

    }
    while(t>=3)
    {
        step ++;
        t = t-3;

    }
    while(t>=2)
    {
        step ++;
        t = t-2;

    }
    while(t==1)
    {
        step ++;
        t = t-1;
    }
    printf("%d",step);

    return 0;
}