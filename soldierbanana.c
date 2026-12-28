#include <stdio.h>
int main()
{
    int w,k,n,i,pay,borrow;
    pay = 0;
    scanf("%d %d %d",&k,&n,&w);                                                               //knw
    for (i=1;i<=w;i++)
    {
        pay = pay + (i*k);

    }

    if (pay>n)
    {
        borrow = pay - n;

    }
    else
    {
        borrow = 0;


    }


    printf("%d",borrow);

    return 0;
}