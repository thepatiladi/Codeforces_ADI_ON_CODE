#include <stdio.h>
int main()
{//year = abcd 
    int i,year;
    scanf("%d",&year);
    int d = year%10;
    int t = year/10;
    int c = t%10;
    int p = t/10;
    int b = p%10;
    int a = p/10;


    if (a!=b && a!=c && a!=d && b!=c && b!=d && c!=d )
    {
        year++;
        d = year%10;
        t = year/10;
        c = t%10;
        p = t/10;
        b = p%10;
        a = p/10;
    }
    
   



    while ( a==b || a==c || a==d || b==c || b==d || c==d )
    {
        year ++;
        d = year%10;
        t = year/10;
        c = t%10;
        p = t/10;
        b = p%10;
        a = p/10;
    }


    printf("%d",year);

    return 0;
    
    
    



}