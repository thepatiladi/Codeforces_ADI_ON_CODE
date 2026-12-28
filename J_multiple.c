#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d",&n);
    scanf("%d",&m);
    
    if (m%n==0 || n%m==0)
    {
        printf("Multiples");
    }
    else
    {
        printf("No Multiples");
    }




    return 0;




}