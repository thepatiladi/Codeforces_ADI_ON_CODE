#include <stdio.h>
int main()
{
    int a,b,years;
    scanf("%d",&a);
    scanf("%d",&b);
    years = 0;

    if(a==b)
    {
        printf("%d",1);
    }

    else if(a<b)
    {
        while(a<b || a==b)
        {
            a = 3*a;
            b = 2*b;
            years++;

        }

        printf("%d",years);
        

    }
    return 0;

}