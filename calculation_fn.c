//you have to do this question by deriving formulaes;
//if n = even.............sum = n/2
//if n = odd..............sum = -(n+1)/2

#include <stdio.h>
int main()
{
    long long int n;
    scanf("%lld",&n);
    if(n%2==0)
    {
        printf("%lld",n/2);
    }
    else
    {
        printf("%lld",-(n+1)/2);
    }
    return 0;
}